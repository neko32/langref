pub struct Tokenizer;

impl Tokenizer {
    pub fn new() -> Self {
        Tokenizer
    }

    pub fn tokenize(&self, s: &str, delimiter: char) -> Vec<String> {
        s.split(delimiter).map(|token| token.to_string()).collect()
    }
}