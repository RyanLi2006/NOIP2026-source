#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
long long t,c,n,q,a[N],x[N],y,b,r;
bool vis[N];
int find(long long y){
int l=1,r=n;
while(l<=r){
int mid=(l+r)>>1;
if(x[mid]<=y)l=mid+1;
else r=mid-1;
}
return l;
}
int main(){
freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
cin>>c>>t;
while(t--){
if(c>=15&&c<=17){

cin>>n>>q;
for(int i=1;i<=n;i++)cin>>a[i];
for(int i=1;i<=n;i++)cin>>x[i];
while(q--){
cin>>b>>y>>r;
for(int i=1;i<=n;i++){
if(y+r>=x[i]&&b>=a[i])b+=a[i];
else{break;}
  }
  cout<<b<<" ";
}
cout<<endl;

}else{

cin>>n>>q;
for(int i=1;i<=n;i++)cin>>a[i];
for(int i=1;i<=n;i++)cin>>x[i];
while(q--){
memset(vis,0,sizeof(vis));
cin>>b>>y>>r;
bool f=1;
while(1){
int w=find(y);
if(f==1){
	if(x[w]==y)w++;
if(x[w]-y<=r)r-=(x[w]-y),y=x[w];
else break;
if(b>=a[w]){if(vis[w]==0)b+=a[w],vis[w]=1;}
else f=0;
}else{
w--;
if(y-x[w]>=r)r-=(y-x[w]),y=x[w];
else break;
if(b>=a[w]){if(vis[w]==0)b+=a[w],vis[w]=1;}
else f=1;
}
if(y==x[n]||y==x[1])break;
  }
  cout<<b<<" ";
}
cout<<endl;

}
 }

return 0;
}
