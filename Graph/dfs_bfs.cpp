#include<bits/stdc++.h>
using namespace std;
void bfs(int **mat,int src,int n){
    queue<int> q;
    bool vis[n];
    q.push(src);
    vis[src]=true;
    while (!q.empty())
    {
        int i=q.front();
        q.pop();
        cout<<i<<" ";
        for (int j = 0; j < n; j++)
        {
            if(mat[i][j]==1&&vis[j]==false) {q.push(j);vis[j]=true;}
        }
        

    }
    

}
int main(){
int n,e;
cin>>n>>e;
int** mat=new int*[n];
for (int i = 0; i < n; i++)
{
    mat[i]=new int[n]();
}


for (int i = 0; i < e; i++)
{
    int u,v;
    cin>>u>>v;
    if(u<0&&u>=n||v<0||v>=n){cout<<"INv";cout<<endl;}
    mat[u][v]=1;
    mat[v][u]=1;
}

for (int i = 0; i < n; i++)
{
    for (int j = 0; j < n; j++)
    {
        cout<<mat[i][j]<<" ";
    }
    cout<<endl;
}
cout<<endl;
int src=0;
bfs(mat,src,n);
// for (int i = 0; i < n; i++)
// {
//     delete[] mat[i];
// }
// delete []mat;

return 0;
}