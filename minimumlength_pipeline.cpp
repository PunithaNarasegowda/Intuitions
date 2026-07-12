#include<iostream>
using namespace std;
int main(){
   int N;
   cin>>N;
   int graph[N][N];
   for(int i=0;i<N;i++){
  for(int j=0;j<N;j++){
    cin>>graph[i][j];
  }
   }
   int key[N];
   int inMST[N];
   for(int i=0;i<N;i++){
    key[i]=INT_MAX;
    inMST[i]=false;
   } 
   key[0]=0;
   int total =0;
      for(int count=0;count<N;count++){
        int u=-1;
        for(int i=0;i<N;i++){
            if(!inMST[i]&&(u==-1||key[i]<key[u])){
                u=i;
            }
        }
        inMST[u]=true;
        total+=key[u];
        for(int v=0;v<N;v++){
          if(graph[u][v]&&!inMST[v]&&graph[u][v]<key[v]){
            key[v]=graph[u][v];
          }
        }
      }
cout<<total;


}