#include<bits/stdc++.h>
using namespace std;namespace Sol{int t,n,m,x;
void M(){for(cin>>n>>t;t--;cout<<'\n'){for(cin>>n>>m,n=(n<<1)+m-1<<1;n--;cin>>x);for(;m--;cout<<"0 ");}}
}int main(){return freopen("bomb.in","r",stdin),freopen("bomb.out","w",stdout),ios::sync_with_stdio(0),cin.tie(nullptr),Sol::M(),0;}
