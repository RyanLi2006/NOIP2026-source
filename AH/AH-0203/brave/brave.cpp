#include<bits/stdc++.h>
using namespace std;
int a[500005],x[500005];
int main(){
 freopen("brave.in","r",stdin);
 freopen("brave.out","w",stdout);
 ios::sync_with_stdio(0),cin.tie(0);
 int C,T;cin>>C>>T;
 int n,q,y;
 long long b,r;
 for(int i=1;i<=T;i++){
  cin>>n>>q;
  for(int j=1;j<=n;j++)cin>>a[j];
  for(int j=1;j<=n;j++)cin>>x[j];
  for(int j=1;j<=q;j++){
    cin>>b>>y>>r;
    int k;
    if(y>x[n]){cout<<b<<' ';continue;}
    if(y<x[1]&&a[1]>b){cout<<b<<' ';continue;}
    for(k=1;k<=n;k++)if(x[k]>y)break;
    int q=k-1;
    while(r>0){
     int gg=x[k]-y;
     if(r>=gg)r-=gg,y=x[k];
     else {r=-1;break;}
     if(a[k]<=b)b+=a[k];
     else {k--;break;}
     if(y==x[n])r=-1;
     k++;
    }
    while(r>0){
     int gg=y-x[q];
     if(r>=gg)r-=gg,y=x[q];
     else break;
     if(a[q]<=b)b+=a[q];
     else break;
     if(y==x[1])break;
     q--;
    }
    cout<<b<<' ';
  }
  cout<<'\n';
 }
 return 0;
}
