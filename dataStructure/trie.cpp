#include <array>
#include <memory>
#include <string_view>

class PrefixTree
{
    struct TrieNode{
        std::array<std::unique_ptr<TrieNode>, 26> children{}; //RAII
        bool endOfWord = false;
    };

    std::unique_ptr<TrieNode> root_ = std::make_unique<TrieNode>();

    static int idx(char c) noexcept {return c - 'a'; }
};