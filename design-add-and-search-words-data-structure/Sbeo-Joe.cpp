class Node {
public:
    bool isFinish = false;
    unordered_map<char, Node*> next;
};
class WordDictionary {
private:
    Node *root;
public:
    WordDictionary() {
        root = new Node();
    }
    
    void addWord(string word) {
        Node* here = root;
        for(const auto& w : word) {
            if(here->next.find(w) != here->next.end()) {
                here = here->next[w];
            } else {
                here->next[w] = new Node();
                here = here->next[w];
            }
        }
        here->isFinish = true;
    }
    
    bool search(string word) {
        auto ret = search(root, 0, word);
        return ret;
    }

    bool search(Node* here, int idx, const string &word) {
        if(idx == word.size()) {
            return here->isFinish || here->next.size() == 0;
        }
        bool ret = false;
        if(word[idx] == '.') {
            for(auto &leaf : here->next){
                ret = ret || search(leaf.second, idx + 1, word);
            }
        } else {
            if(here->next.find(word[idx]) != here->next.end()){
                ret = ret || search(here->next[word[idx]], idx + 1, word);
            }
            else {
                return false;
            }
        }
        return ret;
    }


};

