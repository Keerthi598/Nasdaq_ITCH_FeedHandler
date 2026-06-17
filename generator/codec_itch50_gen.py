# print("Hello World")
import os
import argparse
import yaml
from jinja2 import Environment, FileSystemLoader

def main():
    print("Yolo")
    parser = argparse.ArgumentParser()
    parser.add_argument("--input", required=True, help="Path to YAML schema")
    parser.add_argument("--output", required=True, help="Path to output HPP header")
    args = parser.parse_args()

    with open(args.input, "r") as f:
        schema_data = yaml.safe_load(f)


    script_dir = os.path.dirname(os.path.abspath(__file__))
    template_dir = os.path.join(script_dir, "templates")

    env = Environment(loader=FileSystemLoader(template_dir))
    template = env.get_template("itch50_codec.jinja2")
    output_code = template.render(schema_data)

    output_dir = os.path.dirname(os.path.abspath(args.output))
    os.makedirs(output_dir, exist_ok=True)

    with open(args.output, "w") as f:
        f.write(output_code)



if __name__ == "__main__":
    main()