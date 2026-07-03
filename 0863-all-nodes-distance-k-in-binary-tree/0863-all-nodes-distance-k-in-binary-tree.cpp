/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
 void markParents(TreeNode* root,unordered_map<TreeNode*,TreeNode*> &parents_track,TreeNode* target){
    queue<TreeNode*> q;
    q.push(root);
    while(!q.empty()){
        TreeNode* curr = q.front();
            q.pop();
            if(curr->left){
                parents_track[curr->left] =curr;
                q.push(curr->left);
            }
            if(curr->right){
                parents_track[curr->right] =curr;
                q.push(curr->right);
            }
        }
        
    }
 
class Solution {
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*,TreeNode* > parents_track;
        markParents(root,parents_track,target);
        unordered_map<TreeNode*,bool> visited;
        queue<TreeNode*> q;
        q.push(target);
        visited[target] = true;
        int curr_lev = 0;

        while(!q.empty()){
            int size= q.size();
            if(curr_lev == k) break;
            for( int i =0;i<size; i++){
                TreeNode* curr = q.front();
                q.pop();
                if(curr->left && !visited[curr->left]){
                    q.push(curr->left);
                    visited[curr->left]= true;

                }
                if(curr->right && !visited[curr->right]){
                    q.push(curr->right);
                    visited[curr->right]= true;

                }
                if(parents_track[curr] && !visited[parents_track[curr]]){
                    q.push(parents_track[curr]);
                    visited[parents_track[curr]] = true;

                }
                
            }
            curr_lev++;
        }
        vector<int> res;
        while(!q.empty()){
            TreeNode* curr = q.front();
            q.pop();
            res.push_back(curr->val);
        }
        return res;
    }
};