#include<bits/stdc++.h>
#define int long long

using namespace std;
const int N=5e5+5;

int n,q;
int a[N],x[N];
int s[N];
struct query{
	int b,y,r;
}Q[N];
int ans[N];

void solve(){
	cin>>n>>q;
	memset(s,0,sizeof s);
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int i=1;i<=q;i++){
		cin>>Q[i].b>>Q[i].y>>Q[i].r;
	}
	for(int i=1;i<=q;i++){
		int res=Q[i].r,to=1,str=Q[i].b,cur=Q[i].y;
		int l=lower_bound(x+1,x+1+n,cur)-x-1,r=upper_bound(x+1,x+1+n,cur)-x;
		int bl=l,br=r;
		while(res>0){
			if(a[l]>str&&a[r]>str){
				ans[i]=str;
				break;
			}
			if(x[r]-cur>res){
				ans[i]=str;
				break;
			}
			bool fl=0;
			while(r<=n&&a[r]<=str+s[r-1]-s[bl]&&x[r]-cur<=res){
				str+=a[r];
				++r;
				fl=1;
			}
			if(fl){
				res-=x[r]-cur;
				cur=x[r];
			}
			if(r>n){
				ans[i]=str;
				break;
			}
			fl=0;
			if(cur-x[l]>res){
				ans[i]=str;
				break;
			}
			while(l>=1&&a[l]<=str+s[br]-s[l+1]&&cur-x[l]<=res){
				str+=a[l];
				--l;
				fl=1;
			}
			if(fl){
				res-=cur-x[l];
				cur=x[l];
			}
			if(l<1){
				ans[i]=str;
				break;
			}
		}
	}
	for(int i=1;i<=q;i++){
		cout<<ans[i]<<' ';
	}cout<<'\n';
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
