#include<iostream>
using namespace std;

class TrieNode{
    public:
    char data;
    TrieNode* children[26]; // assuming only lowercase letters
    bool isEndWord;
    TrieNode(char ch) {
        data=ch;
        for(int i=0;i<26;i++){
            children[i]=nullptr;
        }
        isEndWord=false;
    }
};
class Trie {
    public:
    TrieNode* root;
    void insertUtil(TrieNode* node, string word){

    }
    void insertWord(string word) {
        insertUtil(root, word);
    }
}