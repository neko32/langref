#include "tanulogic/tanulogic.h"
#include <sstream>

namespace tanuneko::logic {

    std::vector<std::string> Tokenizer::tokenize(const std::string& s, char delimiter) {
        std::vector<std::string> tokens;
        std::stringstream ss(s);
        std::string token;
        while (std::getline(ss, token, delimiter)) {
            tokens.push_back(token);
        }
        return tokens;
    }

}