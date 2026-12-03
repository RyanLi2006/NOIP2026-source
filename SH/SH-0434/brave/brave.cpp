#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=5e5+5,Q=5e5+5;
int ID,TT;
int n,q,aa[N],s[N],xx[N];
int bb[Q],yy[Q],rr[Q];
signed main(){
//	int TM=clock();
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>ID>>TT;
	while(TT--){
		cin>>n>>q;
		int mxa=0;
		for(int i=1;i<=n;i++){
			cin>>aa[i];
			s[i]=s[i-1]+aa[i];
			mxa=max(mxa,aa[i]);
		}
		for(int i=1;i<=n;i++){
			cin>>xx[i];
		}
		xx[0]=-1e18,xx[n+1]=1e18;
		for(int i=1;i<=q;i++){
			cin>>bb[i]>>yy[i]>>rr[i];
		}
		for(int II=1;II<=q;II++){
			int b=bb[II],y=yy[II],r=rr[II];
			int ls=0,dir=1;
			int rb=upper_bound(xx,xx+2+n,y)-xx;
			int lb=rb-1;
			for(;ls<2&&r>0;){
				if(b>=mxa){
					if(dir){
						int fd=y+r;
						int p=upper_bound(xx,xx+2+n,fd)-xx-1;
						b+=s[p]-s[rb-1];
						break;
					}else{
						int fd=y-r;
						int p=lower_bound(xx,xx+2+n,fd)-xx;
						b+=s[lb]-s[p-1];
						break;
					}
				}
				int p=(dir?rb:lb);
				int x=xx[p];
				int a=aa[p];
				if(abs(x)==1e18)break;
				int dis=(x>y?x-y:y-x);
				r-=dis;
				if(r<0)break;
				y=x;
				if(b>=a){
					ls=0;b+=a;
					if(dir)rb++;
					else lb--;
				}else{
					dir^=1;ls++;
				}
			}
			cout<<b<<" \n"[II==q];
		}
	}
//	clog<<"Time used: "<<clock()-TM;
	return 0;
}
