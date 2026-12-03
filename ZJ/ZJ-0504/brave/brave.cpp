#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace Brave{
	const int MAXN=5e5+10;
	int c,t;
	int n,q;
	int x[MAXN],a[MAXN];
	void solve(){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			int idx=0;
			int l=1,ri=n;
			while(l<=ri){
				int mid=(l+ri)>>1;
				if(x[mid]>=y){
					idx=mid;
					ri=mid-1;
				}
				else
					l=mid+1;
			}
			int pos=idx;
			int kk=0;
			int cnt=0;
			while(r>0&&cnt<2&&kk==0){
				while(idx<=n){
					int dis=x[idx]-y;
					if(r<dis){
						r=0;
						kk=1;
						break;
					}
					r-=dis;
					y+=dis;
			//		cout<<"*"<<y<<"*";
					if(b<a[idx]){
						cnt++;
						break;
					}
					b+=a[idx];
					idx++;
					cnt=0;
				}
				if(r==0||idx==n+1){
					kk=1;
					break;
				}
		//		cout<<":"<<idx<<"\n";
				int tmp=idx;
				idx=pos-1;
				while(idx>=1){
					int dis=y-x[idx];
					if(r<dis){
						r=0;
						kk=1;
						break;
					}
					r-=dis;
					y-=dis;
			//		cout<<"_"<<y<<"_";
					if(b<a[idx]){
						cnt++;
						break;
					}
					b+=a[idx];
					idx--;
					cnt=0;
				}
				if(r==0||idx==0){
					kk=1;
					break;
				}
				idx=tmp;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
		return;
	}
	void work(){
		cin>>c>>t;
		while(t--)
			solve();
		return;
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	Brave::work();
	return 0;
}
