#include <ranges>
#include <iostream>
#include <string_view>
#include <vector>
#include <sstream>
#include <tanulogic/tanulogic.h>
#include <cstring>
using namespace std;
using namespace tanuneko::logic;

int main(int argc, char* argv[]) {
    for (int i = 1; i < argc; ++i) {
        if (strcmp(argv[i], "-l") == 0 && i + 1 < argc && strcmp(argv[i + 1], "tokenize") == 0) {
            Tokenizer tokenizer;
            string input = (i + 2 < argc) ? argv[i + 2] : "hello,world,tako,neko";
            auto tokens = tokenizer.tokenize(input);
            for (const auto& token : tokens) {
                cout << token << endl;
            }
            return 0;
        }
    }
    cout << "Usage: " << argv[0] << " -l tokenize [string]" << endl;
    return 1;
}