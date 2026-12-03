#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500005],x[500005],s[500005],ans[500005];
#undef int
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	#define int long long
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=0;i<=n;i++)s[i]=ans[i]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-1e9-1,x[n+1]=1e9+1;
		int pre=0;
		for(int i=1;i<=n;i++){
			pre=max(pre,a[i]-s[i-1]);
			ans[i]=pre;
		}
		while(q--){
			int atk,tim,pos=0,lt=0,rt=0;
			cin>>atk>>pos>>tim;
			if(pos<x[1]){
				int l=1,r=n,res=0;
				while(l<=r){
					int mid=(l+r)>>1;
					if(ans[mid]<=atk){
						l=mid+1;
						res=mid;
					}
					else r=mid-1;
				}
				l=1,r=n;
				int tot=0;
				while(l<=r){
					int mid=(l+r)>>1;
					if(x[mid]-pos<=tim){
						l=mid+1;
						tot=mid;
					}
					else r=mid-1;
				}
				cout<<atk+s[min(res,tot)]<<' ';
				continue;
			}
			for(int i=1;i<=n+1;i++){
				if(x[i-1]<pos&&x[i]>pos){
					lt=i-1;
					rt=i;
					break;
				}
			}
			bool nol=0,nor=0,TurN=1;
			while(1){
//				printf("test:%lld %lld %lld %lld %lld %lld\n",TurN,lt,rt,pos,atk,tim);
				if(tim<0){
					cout<<atk<<' ';
//					printf("test:%lld %lld %lld %lld %lld %lld\n",TurN,lt,rt,pos,atk,tim);
					break;
				}
				if(nol&&nor){
					cout<<atk<<' ';
//					printf("test:%lld %lld %lld %lld %lld %lld\n",TurN,lt,rt,pos,atk,tim);
					break;
				}
				if(TurN&&rt==n+1){
					cout<<atk<<' ';
//					printf("test:%lld %lld %lld %lld %lld %lld\n",TurN,lt,rt,pos,atk,tim);
					break;
				}
				if(!TurN&&lt==0){
					cout<<atk<<' ';
//					printf("test:%lld %lld %lld %lld %lld %lld\n",TurN,lt,rt,pos,atk,tim);
					break;
				}
				if(TurN){
					tim-=(x[rt]-pos);
					pos=x[rt];
					if(tim<0){
						cout<<atk<<' ';
//						printf("test:%lld %lld %lld %lld %lld %lld\n",TurN,lt,rt,pos,atk,tim);
						break;
					}
					if(a[rt]<=atk){
						atk+=a[rt];
						rt++;
						nol=nor=0;
					}
					else{
						TurN=0;
						nor=1;
					}
				}
				if(tim<0){
					cout<<atk<<' ';
//					printf("test:%lld %lld %lld %lld %lld %lld\n",TurN,lt,rt,pos,atk,tim);
					break;
				}
				if(nol&&nor){
					cout<<atk<<' ';
//					printf("test:%lld %lld %lld %lld %lld %lld\n",TurN,lt,rt,pos,atk,tim);
					break;
				}
				if(TurN&&rt==n+1){
					cout<<atk<<' ';
//					printf("test:%lld %lld %lld %lld %lld %lld\n",TurN,lt,rt,pos,atk,tim);
					break;
				}
				if(!TurN&&lt==0){
					cout<<atk<<' ';
//					printf("test:%lld %lld %lld %lld %lld %lld\n",TurN,lt,rt,pos,atk,tim);
					break;
				}
				if(!TurN){
					tim-=(pos-x[lt]);
					pos=x[lt];
					if(tim<0){
						cout<<atk<<' ';
//						printf("test:%lld %lld %lld %lld %lld %lld\n",TurN,lt,rt,pos,atk,tim);
						break;
					}
					if(a[lt]<=atk){
						atk+=a[lt];
						lt--;
						nol=nor=0;
					}
					else{
						TurN=1;
						nol=1;
					}
				}
			}
		}
		cout<<'\n';
	}
	return 0;
}
