#include<bits/stdc++.h>
using namespace std;
#define ll long long 
int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        int n=wordList.size();
        int m=wordList[0].size();
        unordered_map<string, vector<string>> adj;
        for(string x:wordList){
            for(int i=0; i<m; i++){
                string temp=x;
                temp[i]='*';
                adj[temp].push_back(x);
            }
        }
        unordered_map<string, bool> v;
        queue<pair<string,int>> q;
        q.push({beginWord,1});
        v[beginWord]=1;
        while(!q.empty()){
            auto front=q.front();
            string cur=front.first;
            int level=front.second;
            for(int i=0; i<m; i++){
                string temp=beginWord;
                temp[i]='*';
                for(const string& x:adj[temp]){
                    if(v[x]) continue;
                    v[x]=1;
                    q.push({x,level+1});
                }
            }
        }
        return 0;

    }

int main(){
    vector<vector<char>> grid;
    int m=grid.size(), n=grid[0].size();
    int an=0;
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(grid[i][j]=='1'){
            an++;
            grid[i][j]='0';
            }
            else continue;
            int row[]={-1,1,0,0};
            int col[]={0,0,-1,1};
            queue<pair<int,int>> q;
            q.push({i,j});
            while(!q.empty()){
                auto x=q.front();
                q.pop();
                int r=x.first, c=x.second;
                for(int k=0; k<4; k++){
                    int nr=r+row[k];
                    int nc=c+col[k];
                    if(nr<=m && nr>=0 && nc<=n && nc>=0 && grid[nr][nc]=='1'){
                        q.push({nr,nc});
                        grid[nr][nc]='0';
                    }
                }
            }
        }
    }
}