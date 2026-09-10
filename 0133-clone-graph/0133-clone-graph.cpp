/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
private:
    unordered_map<int, Node*> mp;
public:
    Node* cloneGraph(Node* node) {
        if (!node) return node;
        if (mp.count(node->val)) {
            return mp[node->val];
        }
        Node* copy = new Node(node->val);
        mp[node->val] = copy;
        for (Node* n : node->neighbors) {
            Node* t = cloneGraph(n);
            copy->neighbors.push_back(t);
        }
        return copy;
    }
};