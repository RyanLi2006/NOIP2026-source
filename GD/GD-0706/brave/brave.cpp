#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+5;
int c,t,n,q;
int a[N],x[N],maxs[N],sum[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;++i)
		cin>>a[i];
	for(int i=1;i<=n;++i)
		cin>>x[i];
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int posl=0,posr=0;
		if(y<x[1])
			posl=0,posr=1;
		else if(y>x[n])
			posl=n,posr=n+1;
		else
			for(int i=1;i<n;++i)
				if(x[i]<y&&y<x[i+1]){
					posl=i,posr=i+1;
					break;
				}
		while(1){
			bool flag=0;
			while(r>=x[posr]-y&&posr<=n){
				r-=x[posr]-y;
				y=x[posr];
				if(b<a[posr])
					break;
				b+=a[posr];
				posr++;
				flag=1;
			}
			if(posr==n+1||r<x[posr]-y)//因为时间不够或者到右端而退出 
				break;
			while(r>=y-x[posl]&&posl>=1){
				r-=y-x[posl];
				y=x[posl];
				if(b<a[posl])
					break;
				b+=a[posl];
				posl--;
				flag=1;
			}
			if(posl==0||r<y-x[posl]||!flag)//因为(同上)或者两边反弹而退出 
				break;
		}
		cout<<b;
		if(q)
			cout<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	if(c<=14){
		while(t--)
			solve();
		return 0;
	}
	while(t--){//性质C 
		cin>>n>>q;
		for(int i=1;i<=n;++i)
			cin>>a[i];
		for(int i=1;i<=n;++i)
			cin>>x[i];
		maxs[0]=-1e18;
		for(int i=1;i<=n;++i){
			sum[i]=sum[i-1]+a[i];
			maxs[i]=a[i]-sum[i-1];
			maxs[i]=max(maxs[i],maxs[i-1]);
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			if(r<x[1]-y||b<a[1]){
				cout<<b;
				if(q)
					cout<<' ';
				continue;
			}
			int left=1,right=n,mid=0;
			while(left<right){
				mid=(left+right+1)>>1;
				if(r>=x[mid]-y)
					left=mid;
				else
					right=mid-1;
			}
			left=1;
			while(left<right){
				mid=(left+right+1)>>1;
				if(b>=maxs[mid])
					left=mid;
				else
					right=mid-1;
			}
			cout<<b+sum[left];
			if(q)
				cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

