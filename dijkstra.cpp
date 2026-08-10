#include<bits/stdc++.h>
using namespace std;
#define MAX 100000
struct Gragh{
    int edge;
    int vertex;
    vector<vector<int>>arc(MAX,vector<int>(MAX));
    string s;
};
int choose(vector<int>&distance,vector<int>&found,int n){
    int min=MAX;
    int minPos=-1;
    for(int i=0;i<n;i++){
        if(found[i]==0&&distance[i]<min){
            min=distance[i];
            minPos=i;
        }
    }
    return minPos;
}
void kaj(Gragh &G,int begin){
    vector<int>path(MAX);
    vector<int>distance(MAX);
    vector<int>found(MAX,0);
    found[begin]=1;
    for(int i=0;i<G.vertex;i++){
        distance[i]=G.arc[begin][i];
        path[i]=-1;
    }
    path[begin]=-1;
    int next;
    for(int i=1;i<G.vertex;i++){
        next=choose(distance,found,G.vertex);
        if(next==-1)
            break;
        found[next]=1;
        for(int j=0;j<G.vertex;j++){
            if(found[j]==0&&distance[next]+G.arc[next][j]<distance[j]){
                distance[j]=distance[next]+G.arc[next][j];
                path[j]=next;
            }
        }
    }
    for(int i=0;i<G.vertex;i++){
        cout<<'v'<<i;
        int j=i;
        while(path[j]!=-1){
            cout<<"<-v"<<path[j];
            j=path[j];
        }
        cout<<'v'<<0<<endl;
    }
}
