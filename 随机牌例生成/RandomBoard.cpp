#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <random>
#include <string>
#include <map>
std::vector<int> generateRandomPermutation() {
    std::vector<int> cards(52);
    
    // 用 0, 1, 2, ..., 51 填充向量
    std::iota(cards.begin(), cards.end(), 0);
    
    // 随机打乱
    std::random_device rd;
    std::mt19937 g(rd());
    std::shuffle(cards.begin(), cards.end(), g);
    
    return cards;
}
class BridgeDealGenerator {
    private:
    int N[13], S[13], W[13], E[13];
    public:
    BridgeDealGenerator(){
        memset(N,-1,sizeof(N));
        memset(S,-1,sizeof(S));
        memset(W,-1,sizeof(W));
        memset(E,-1,sizeof(E));
    };
    ~BridgeDealGenerator();
    BridgeDealGenerator RandomHand(){
        std::vector<int> cards(52);
        cards=generateRandomPermutation();
        for(int i=0;i<13;i++){
            N[i]=cards[4*i];
            S[i]=cards[4*i+1];
            W[i]=cards[4*i+2];
            E[i]=cards[4*i+3];
        }
    };
    std::vector<std::string> LaTeXHand(){
        std::vector<std::string> str(200);
        str.emplace_back("\\bridge{\\verticalhand{}{}{}{}}{\\verticalhand{}{}{}{}}{\\verticalhand{}{}{}{}}{\\verticalhand{}{}{}{}}{}{}{}{}");
        return str;
    };
};
int main(){
    return 0;
}