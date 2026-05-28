#include<bits/stdc++.h>
using namespace std;

class TrieNode{
    public:
    TrieNode* child[26];
    bool isEnd;
    

    TrieNode(){
        for(int  i=0; i<26; i++){
            child[i]=NULL;

        }
        isEnd=false;
    }

    ~TrieNode(){
    for(int i = 0; i < 26; i++){
        if(child[i]) delete child[i];
    }
}
    


};

void insert(TrieNode* root , string word){
    TrieNode* node=root;
    for(auto x : word){
        int idx=tolower(x)-'a';
        if(node->child[idx]==NULL){
            node->child[idx]=new TrieNode();
        }
        node=node->child[idx];
    }
    node->isEnd=true;
}

string search(TrieNode* root, string word ){
    TrieNode* node=root;
    for(auto x:word){
        int idx=tolower(x)-'a';
        if(node->child[idx]==NULL){
            return "NO";
        }
        node=node->child[idx];
    }
    if(node->isEnd){
        return "YES";
    }else{
        return "NO";
    }
}

bool startWith(TrieNode* root,string word){
    TrieNode* node=root;
    for(auto x : word){
        int idx=tolower(x)-'a';
        if(node->child[idx]==NULL){
            return false;
        }
        node=node->child[idx];
    }
    return true;
}

int main(){
    TrieNode* root=new TrieNode();
    insert(root,"test");
    cout<<search(root,"test")<<endl;
    cout<<startWith(root,"tes")<<endl;




    delete root;
    return 0;
}
