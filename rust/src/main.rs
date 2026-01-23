mod logic;

use clap::Parser;

#[derive(Parser)]
struct Args {
    #[arg(short)]
    l: Option<String>,

    #[arg(default_value = "hello,world")]
    input: String,
}

fn main() {
    let args = Args::parse();
    if let Some(module) = args.l {
        match module.as_str() {
            "tokenize" => {
                let tokenizer = logic::Tokenizer::new();
                let tokens = tokenizer.tokenize(&args.input, ',');
                for token in tokens {
                    println!("{}", token);
                }
            }
            _ => println!("Unknown module: {}", module),
        }
    } else {
        println!("No module specified. Use -l <module>");
    }
}
