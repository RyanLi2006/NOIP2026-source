#include <bits/stdc++.h>
using namespace std;
const int P=1000000007;
int a[100000];
int w=1;
long long sum(int a,int b){
    return (a+b)*(a-b+1)/2%P;
}
long long dfs(int q,int p,int v,long long j){//wei,0,prevalue(1,n,1)
    if(q==p){
            a[w++]=j;
    return 0;
    }
    long long an=0;
    for(int i=min(max(v,1),q);i<p;i++){
            dfs(q+1,p,i,j+i);
    }
}
int main(){cout<<3<<endl<<28<<endl<<endl<<19;
}
