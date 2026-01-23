#pragma once
#ifndef __TLOGIC_CPP_TANULOGIC_H__
#define __TLOGIC_CPP_TANULOGIC_H__

#include <string>
#include <vector>
#include <optional>

namespace tanuneko::logic {

    class Tokenizer {
    public:
        Tokenizer() {}
        std::vector<std::string> tokenize(const std::string& s, char delimiter = ',');
    };

}

#endif