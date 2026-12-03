//big#Surprise@26
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+500;
int c,T,q;
int n,a[N],x[N],l[N],r[N];
int gongji,zuobiao,shijian;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			for(int i=1;i<=n;i++){
				l[i]=i-1,r[i]=i+1;
			}
			bool op=0;
			cin>>gongji>>zuobiao>>shijian;
			if(zuobiao>x[n]){
				cout<<gongji<<" ";
				continue;
			}
			int s=lower_bound(x+1,x+n+1,zuobiao)-x;
			while(1){
				if(op==0){
					if(x[s]-zuobiao>shijian){
						cout<<gongji<<" ";
						break;
					}
					if(a[s]>gongji){
						shijian-=x[s]-zuobiao;
						zuobiao=x[s];
						op=1;
						s=l[s];
						if(s==0||shijian<zuobiao-x[s]||a[s]>gongji){
							cout<<gongji<<" ";
							break;
						}
					}
					else if(a[s]<=gongji){
						shijian-=x[s]-zuobiao;
						zuobiao=x[s];
						gongji+=a[s];
						if(r[s]==n+1){
							cout<<gongji<<" ";
							break;
						}
						l[r[s]]=l[s];
						r[l[s]]=r[s];
						s=r[s];
					}
				}
				else if(op==1){
					if(zuobiao-x[s]>shijian){
						cout<<gongji<<" ";
						break;
					}
					if(a[s]>gongji){
						shijian-=zuobiao-x[s];
						zuobiao=x[s];
						op=0;
						s=r[s];
						if(s==n+1||shijian<x[s]-zuobiao||a[s]>gongji){
							cout<<gongji<<" ";
							break;
						}
					}
					else if(a[s]<=gongji){
						shijian-=zuobiao-x[s];
						zuobiao=x[s];
						gongji+=a[s];
						if(l[s]==0){
							cout<<gongji<<" ";
							break;
						}
						l[r[s]]=l[s];
						r[l[s]]=r[s];
						s=l[s];
					}
				}
			}
		}
		cout<<"\n";
	}
	
	return 0;
}

