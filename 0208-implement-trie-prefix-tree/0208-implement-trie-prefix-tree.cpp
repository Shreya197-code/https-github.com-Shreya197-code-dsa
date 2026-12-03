class Node {
public:
    Node* lnks[26];
    bool flag;

    Node() {
        for (int i = 0; i < 26; i++) {
            lnks[i] = NULL;
        }
        flag = false;
    }
};

class Trie {
public:
    Node* root;

    Trie() {
        root = new Node();
    }

    void insert(string word) {
        Node* node = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (node->lnks[index] == NULL) {
                node->lnks[index] = new Node();
            }

            node = node->lnks[index];
        }

        node->flag = true;
    }

    bool search(string word) {
        Node* node = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (node->lnks[index] == NULL) {
                return false;
            }

            node = node->lnks[index];
        }

        return node->flag;
    }

    bool startsWith(string prefix) {
        Node* node = root;

        for (char ch : prefix) {
            int index = ch - 'a';

            if (node->lnks[index] == NULL) {
                return false;
            }

            node = node->lnks[index];
        }

        return true;
    }
};