#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <cctype>
#include <string>

// 判断一个单词是否为大写单词
bool isCapitalized(const std::string &word)
{
    if (word.empty())
        return false;
    if (!std::isupper(word[0]))
        return false;
    for (size_t i = 1; i < word.length(); ++i)
    {
        if (!std::islower(word[i]))
            return false;
    }
    return true;
}

// 处理一行文本
std::string processLine(const std::string &line)
{
    std::istringstream iss(line);
    std::vector<std::string> words;
    std::string word;
    while (iss >> word)
    {
        words.push_back(word);
    }

    std::string result;
    for (size_t i = 0; i < words.size(); ++i)
    {
        if (isCapitalized(words[i]))
        {
            size_t start = i;
            while (i + 1 < words.size() && isCapitalized(words[i + 1]))
            {
                ++i;
            }
            if (i > start)
            {
                std::string abbreviation;
                for (size_t j = start; j <= i; ++j)
                {
                    abbreviation += words[j][0];
                }
                std::string originalSeq;
                for (size_t j = start; j <= i; ++j)
                {
                    if (j > start)
                        originalSeq += " ";
                    originalSeq += words[j];
                }
                result += abbreviation + " (" + originalSeq + ")";
                if (i < words.size() - 1)
                    result += " ";
                continue;
            }
        }
        result += words[i];
        if (i < words.size() - 1)
            result += " ";
    }
    return result;
}

int main()
{
    // std::ifstream inputFile("abbreviation.in");
    // std::ofstream outputFile("abbreviation.out");

    // if (!inputFile.is_open() || !outputFile.is_open()) {
    //     std::cerr << "无法打开文件！" << std::endl;
    //     return 1;
    // }

    // std::string line;
    // while (std::getline(inputFile, line)) {
    //     std::string processedLine = processLine(line);
    //     outputFile << processedLine << std::endl;
    // }

    // inputFile.close();
    // outputFile.close();

    return 0;
}