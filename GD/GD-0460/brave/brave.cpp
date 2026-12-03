#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int c,T,a[N],x[N],now,b,n,q;
ll u,ans[N],s[N];
int upper_search(int t){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)/2;
		if(x[mid]<t)l=mid+1;
		else r=mid;
	}
	if(t>x[l])return -1;
	return l;
}
int upper_search_ans(ll t){
	if(t<ans[1])return 1;
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)/2;
		if(ans[mid]<=t)l=mid+1;
		else r=mid;
	}
	if(t>x[l])return l+1;
	return l;
}
int main(){
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		if(c==1||(c>=4&&c<=9)){
		for(int i=1;i<=q;i++){
			cin>>b>>now>>u;
			int r,l,way=1;
			r=upper_search(now);l=r-1;
			if(r==-1){
				cout<<b<<' ';
				continue;
			}
			while(u>0){
				if(way==1){
					if(r==n+1)break;
					if(x[r]-now>u)break;
					u-=(x[r]-now);
					now=x[r];
					if(a[r]<=b){
						b+=a[r++];
					}
					else way=0;
				}else{
					if(l==0)break;
					if(now-x[l]>u)break;
					u-=(now-x[l]);
					now=x[l];
					if(a[l]<=b)b+=a[l--];
					else way=1;
				}
				if(a[r]>b&&a[l]>b)break;
//				cout<<l<<' '<<r<<' '<<b<<'\n';
			}
			cout<<b<<' ';
		}	
		}
		if(c>=15&&c<=17){
			ll sum=a[1]*2;
			ans[1]=a[1];
			s[1]=a[1];
			for(int i=2;i<=n;i++){
				s[i]+=s[i-1]; 
				if(sum>=a[i]){
					ans[i]=ans[i-1];
				}else{
					ans[i]=ans[i-1]+(a[i]-sum);
					sum+=(a[i]-sum);
				}
				sum+=a[i];
//				cout<<ans[i]<<' ';
			}
			while(q--){
				cin>>b>>now>>u;
				int t=upper_search_ans(b)-1;
				int v=upper_search(x[1]-u);
				cout<<s[min(t,v)]+b<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}

