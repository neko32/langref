from abc import ABC
import argparse

class Tokenizer:

    def tokenize(self, s:str, splitter:str = ",") -> list[str]:
        return s.split(splitter)


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument('-l', dest='mode', help='Mode to run: tokenize')
    args = parser.parse_args()
    
    if args.mode == 'tokenize':
        tokenizer = Tokenizer()
        result = tokenizer.tokenize("hello,world,neko,tako")
        print(result)
    else:
        print("Not supported")


if __name__ == "__main__":
    main()