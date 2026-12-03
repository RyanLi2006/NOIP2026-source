#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,t,n,q,a[N],b[N],l,r;
int work(int v,int y,int e){
	int cnt=n,m=1;
	bool ck=0;
	while(cnt){
		//cout<<l<<" "<<r<<" "<<e<<" "<<v<<" "<<ck<<endl;
		if(m>0){
			if(b[r]-y>e) return v;
			e-=b[r]-y;
			y=b[r];
			if(v<a[r]){
				if(r==n+1)return v;
				m=-m;
				if(ck) return v;
				ck=1;
			}
			else{
				v+=a[r];
				cnt--;
				r++;
				ck=0;
			}
		}
		else{
			if(y-b[l]>e) return v;
			e-=y-b[l];
			y=b[l];
			if(v<a[l]){
				if(l==0) return v;
				m=-m;
				if(ck) return v;
				ck=1;
			}
			else{
				v+=a[l];
				cnt--;
				l--;
				ck=0;
			}
		}
	}
	return v;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		a[0]=1e18,a[n+1]=1e18;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		b[0]=-1e9,b[n+1]=1e9;
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		while(q--){
			int v,y,e,pos;
			cin>>v>>y>>e;
			for(int i=1;i<=n+1;i++) {
				if(y>=b[i-1]&&y<=b[i]){
					l=i-1,r=i;
					break;
				}
			}
			//cout<<l<<" "<<r<<" ";
			cout<<work(v,y,e)<<" ";
		}
		cout<<endl;
	}
	return 0;
}
