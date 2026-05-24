#include<bits/stdc++.h>
using namespace std;
    vector<vector<int>> minCut(string s) {
        int n=s.size();
        vector<vector<int>> isPal(n, vector<int>(n,1));
        for(int gap=1; gap<n; gap++){
            for(int i=0; i<n-gap; i++){
                if(gap==1){
                    isPal[i][i+1]=(s[i]==s[i+1]);
                }
                int j=i+gap;
                if(isPal[i+1][j-1] && s[i]==s[j]) isPal[i][j]=1;
                else isPal[i][j]=0;
            }
        }
        vector<int> cut(n);
        for(int i=0; i<n; i++){
            if(isPal[0][i]) cut[i]=0;
            else{
                for(int j=1; j<=i; j++){
                    if(isPal[j][i]) cut[i]=cut[j]+1;
                }
            }
        }
        return isPal;
    }
    int main(){
        string s="cdd";
        vector<vector<int>> ans;
        ans=minCut(s);
        for(auto x:ans){
            for(auto y:x) cout<<y;
            cout<<endl;
        }

    }