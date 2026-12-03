#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r,L,R,gap,a[600005],x[600005],vis[600005],same[600005];
struct Node{long long a,x;};
Node v[600005];
int main(){
freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
cin>>c>>t;
while(t--){
cin>>n>>q;
for(int i=1;i<=n;i++)cin>>v[i].x;
for(int i=1;i<=n;i++)cin>>v[i].a;
for(int i=1;i<=q;i++){
cin>>b>>y>>r;
for(int i=1;i<=n;i++){
vis[i]=0;
same[i]=0;
}
bool win=1;
L=1,R=n;
while(r>0){
if(win==1){
R=n;
while(L<R){
long long mid=(L+R)/2;
if(v[mid].a>y&&vis[mid]==0)R=mid;
else L=mid+1;
}
}
else{
L=1;
while(L<R){
long long mid=(L+R+1)/2;
if(v[mid].a<y&&vis[mid]==0)L=mid;
else R=mid-1;
}
}
gap=abs(v[L].a-y);
if(win&&y>=v[L].a||same[L]==1)gap=r+1;
if(win==0&&y<=v[L].a)gap=r+1;
same[L]=1;
r-=gap;
y=v[L].a;
if(r>=0){
if(b>=v[L].x){
b+=v[L].x;
vis[L]=1;
}else{
win=!win;
}
}
}
cout<<b<<" ";
}
cout<<endl;
}
}
