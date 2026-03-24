#include <iostream>
#include <queue>
#include <unordered_map>
using namespace std;

struct Node {
    char ch;
    int freq;
    Node *l, *r;
    Node(char c, int f) : ch(c), freq(f), l(NULL), r(NULL) {}
};

struct cmp {
    bool operator()(Node* a, Node* b) {
        return a->freq > b->freq;
    }
};

void print(Node* root, string s) {
    if (!root) return;
    if (root->ch != '$') cout << root->ch << ": " << s << endl;
    print(root->l, s + "0");
    print(root->r, s + "1");
}

int main() {
    string text = "abcab";
    unordered_map<char,int> f;

    for(char c : text) f[c]++;

    priority_queue<Node*, vector<Node*>, cmp> pq;
    for(auto i : f) pq.push(new Node(i.first, i.second));

    while(pq.size() > 1) {
        Node *a = pq.top(); pq.pop();
        Node *b = pq.top(); pq.pop();
        Node *n = new Node('$', a->freq + b->freq);
        n->l = a; n->r = b;
        pq.push(n);
    }

    print(pq.top(), "");
}