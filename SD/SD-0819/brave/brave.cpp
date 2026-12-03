#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
ll c,T,n,q,a[N],ok[N],sum[N],b[N],suf[N],pre[N],att,x,tim,cnt,f=0;
void dfs(int k,int fn){
	//cout<<k<<' '<<fn<<'\n';
	if(k==0||k>n)	return ;
	if(cnt>1)	return ;
	if(fn==0){
		if(att>=a[k]){
			//cout<<"ok "<<x<<'\n';
			if(abs(x-b[k])>tim)	return ;
			tim-=abs(x-b[k]);
			pre[suf[k]]=pre[k];
			suf[pre[k]]=suf[k];
			att+=a[k];
			x=b[k];
			//cout<<att<<' '<<tim<<' '<<x<<'\n';
			cnt=0;
			dfs(suf[k],fn);
		}
		else{
			//cout<<"no\n";
			if(abs(x-b[k])+abs(b[k]-b[pre[k]])>tim)	return ;
			tim-=abs(x-b[k])+abs(b[k]-b[pre[k]]);
			x=b[pre[k]];
			//cout<<att<<' '<<tim<<' '<<x<<'\n';
			cnt++;
			dfs(pre[k],fn^1);
		}
	}
	else{
		if(att>=a[k]){
			//cout<<"ok "<<x<<'\n';
			if(abs(x-b[k])>tim)	return ;
			tim-=abs(x-b[k]);
			pre[suf[k]]=pre[k];
			suf[pre[k]]=suf[k];
			att+=a[k];
			x=b[k];
			//cout<<att<<' '<<tim<<' '<<x<<'\n';
			cnt=0;
			dfs(pre[k],fn);
		}
		else{
			//cout<<"no\n";
			if(abs(x-b[k])+abs(b[k]-b[suf[k]])>tim)	return ;
			tim-=abs(x-b[k])+abs(b[k]-b[suf[k]]);
			x=b[suf[k]];
			//cout<<att<<' '<<tim<<' '<<x<<'\n';
			cnt++;
			dfs(suf[k],fn^1);
		}
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	if(c>=15&&c<=17){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>b[i];
			}
			for(int i=1;i<=n;i++){
				sum[i]=sum[i-1]+a[i];
			}
			for(int i=1;i<=n;i++){
				ok[i]=max(a[i]-sum[i-1],ok[i-1]);
			}
			while(q--){
				cin>>att>>x>>tim;
				if(att<a[1]){
					cout<<att<<' ';
					continue;
				}
				int k=upper_bound(b+1,b+n+1,x+tim)-b;
				k--;
				if(k==0){
					cout<<att<<' ';
					continue;
				}
				k=upper_bound(ok+1,ok+k+1,att)-ok;
				k--;
				cout<<sum[k]+att<<' ';
			}
			cout<<'\n';
		}
		return 0;
	} 
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		while(q--){
			for(int i=1;i<=n;i++){
				pre[i]=i-1;
				suf[i]=i+1;
			}
			cin>>att>>x>>tim;
			ll	k=lower_bound(b+1,b+n+1,x)-b;
			cnt=0;
			dfs(k,0);
			cout<<att<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
