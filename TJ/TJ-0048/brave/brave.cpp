//T2 brave
//pts=36
#include<iostream>
using namespace std;
#define int long long
const int MAXN=1e18+7;
struct mst{
	int x,val;
};
mst a[500005];
int c,T,n,q,v,time,sx;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("brave1.in","r",stdin);
//	freopen("test.ans","w",stdout);
	cin>>c>>T;
	for(;T--;){
		cin>>n>>q;
		a[0].val=MAXN;
		a[0].x=-MAXN;
		a[n+1].val=MAXN;
		a[n+1].x=MAXN;
		for(int i=1;i<=n;i++){
			cin>>a[i].val;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
		}
		for(int i=1;i<=q;i++){
			cin>>v>>sx>>time;
			if(c>=15&&c<=17){
				for(int j=1;j<=n;j++){
					time-=a[j].x-sx;
					if(time<0){
						break;
					}
					if(a[j].val>v){
						break;
					}
					v+=a[j].val;
					sx=a[j].x;
				}
				cout<<v<<' ';
			}else{
				int id;
				for(int j=0;j<=n+1;j++){
					if(a[j].x>sx){
						id=j;
						break;
					}
				}
				bool flag=false,flag1=false,flag2=false;
				int r=id,l=id-1;
				for(;;){
					for(;r<=n+1;r++){
						time-=a[r].x-sx;
						if(time<0){
							flag=true;
							break;
						}
						sx=a[r].x;
						if(v<a[r].val){
							flag1=true;
							if(flag2){
								flag=true;
							}
							break;
						}
						flag2=false;
						v+=a[r].val;
					}
					if(flag){
						break;
					}
					for(;l>=0;l--){
						time-=sx-a[l].x;
						if(time<0){
							flag=true;
							break;
						}
						sx=a[l].x;
						if(v<a[l].val){
							flag2=true;
							if(flag1){
								flag=true;
							}
							break;
						}
						flag1=false;
						v+=a[l].val;
					}
					if(flag){
						break;
					}
				}
				cout<<v<<' ';
			}
		}
		cout<<endl;
	}
	return 0;
}
//big#Surprise@26
