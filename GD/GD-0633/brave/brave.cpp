#include<bits/stdc++.h>
#define int long long
using namespace std;
long long b,st,tt;
int n,q,zuo;
long long a[500010],x[500010];
bool pd[500010];
int tmp = 1;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i = 1;i<=n;i++){
			cin>>a[i];
			pd[i] = 1;
		}
		for(int i = 1;i <= n;i++){
			cin>>x[i];
		}
		a[0]= 1e18;
		a[n+1] = 1e18;
		while(q--){
			cin>>b>>st>>tt;
			//找到右边第一个怪物
			int l = 1,r = n,stguai = n+1;
			while(l <= r){
				int mid = (l+r)/2;
				if(x[mid]>=st){//在右边 
					stguai = mid;
					r = mid-1;
				}
				else{
					l = mid+1;
				}
			}
			int R = stguai,L = stguai-1;
		//	cout<<L<<" "<<R<<endl;
			bool isyou = 1;
			if(stguai == n+1){
				cout<<b<<" ";
				continue;
			} 
			while(tt>=0){
			//	cout<<b<<" "<<a[R]<<" "<<a[L]<<endl; 
				if(b<a[R]&&b<a[L])break;
				if(isyou){
					if(R == n+1)break;
					tt-=(x[R]-st);
					if(tt<0)break;
					st = x[R];
					if(b>=a[R]){
						b+=a[R];
						R++;
						if(R == n+1)break;
					}
					else{
						isyou = 0;
					}
				}
				else{
					if(L == 0)break;
					tt-=(st-x[L]);
					if(tt<0)break;
					st = x[L];
					if(b>=a[L]){
						b+=a[L];
						L--;
						if(L == 0)break;
					}
					else{
						isyou = 1;
					}
				}
				if(tt <= 0)break;
			//	cout<<"monihouB"<<b<<endl;
			}
			cout<<b<<" ";
		}
		cout<<endl;
		for(int i = 1;i<=n;i++){
			a[i] = 0;
			
		}
		for(int i = 1;i <= n;i++){
			x[i] = 0;
		}
	}
	return 0;
} 
