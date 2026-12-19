class PrefixTree {
   private:
    struct Node {
        map<char, Node*> mp;
        bool isword=false;
    };

    Node*root;

   public:
    PrefixTree() {
        root=new Node();
    }

    void insert(string word) {
        Node* curr = root;

        for(char c : word) {
            if (curr->mp.find(c) == curr->mp.end()) {
                curr->mp[c] = new Node();
            }
            curr = curr->mp[c];
        }
        curr->isword = true;
    }

    bool search(string word) {
        Node* curr=root;
        for (char c : word) {
            if (curr->mp.find(c) == curr->mp.end()) {
                return false;
            }
            curr = curr->mp[c];
        }
        return curr->isword;
    }

    bool startsWith(string prefix) {
        Node* curr=root;
        for (char c : prefix) {
            if (curr->mp.find(c) == curr->mp.end()) {
                return false;
            }
            curr = curr->mp[c];
        }

        return true;
    }
};
