#include<bits/stdc++.h>
using namespace std;

class graph{
    public:
    vector<vector<int>>matrix;

    graph(int n){
        matrix.resize(n,vector<int>(n,0));
    }

    void addedge(int u,int v , bool direction){
        matrix[u][v]=1;
        if(direction==0){
            matrix[v][u]=1;
        }
    }
    void print(){
        for(int i =0;i<matrix.size();i++){
            for(int j=0;j<matrix[i].size();j++){
                cout<<matrix[i][j]<<" ";
            }
            cout<<endl;
        }
    }
};
int main(){



    return 0; 
}