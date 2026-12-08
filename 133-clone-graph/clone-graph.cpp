class Solution {
public:
    Node* cloneGraph(Node* node) {
        if(node == NULL) return NULL;
        queue<Node*>q;
        unordered_map<Node*, Node*>mp;
        Node* ans=new Node(node->val);
        q.push(node);
        mp[node]=ans;
        while(!q.empty()){
            Node* root = q.front();
            q.pop();
            for(Node* it : root->neighbors) {

                if(mp.find(it) == mp.end()) {
                    mp[it] = new Node(it->val);
                    q.push(it);
                }

                mp[root]->neighbors.push_back(mp[it]);
            }
        }

        return ans;
    }
};