#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
struct edge{
	int a,x;
}mob[N];
int c,T;
int n,q;
int op,dps,tme;

signed main(){
//	system("fc brave2.out brave2.ans");
//	system("fc brave1.out brave1.ans");
//	freopen("brave2.in","r",stdin);
//	freopen("brave2.out","w",stdout);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>mob[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>mob[i].x;
		}
		
		while(q--){
			cin>>dps>>op>>tme;
			int l=1,r=n,as;
			if(op<mob[1].x){
				as=0;
			}
			else if(op>mob[n].x){
				cout<<dps<<" ";
				continue;
			}
			else{
				for(int i=1;i<n;i++){
					if(mob[i].x<op&&mob[i+1].x>op){
						as=i;
						break;
					}
				}
			}

			int now=op,f=1,nt=as+1;
			int you,zuo=as;
			for(int t=0;t<=tme&&nt>0&&nt<=n;){
				if(f==1){
					t+=(mob[nt].x-now);
					if(t>tme)break;
					if(dps>=mob[nt].a){
						dps+=mob[nt].a;
						now=mob[nt].x;
						nt++;you=nt;
					}
					else {
						f=-1;
						you=nt;
						nt=zuo;
						if(zuo==0)break;
						if(dps<mob[nt].a)break;
					}
				}
				else{
					t+=(now-mob[nt].x);
					if(t>tme)break;
					if(dps>=mob[nt].a){
						dps+=mob[nt].a;
						now=mob[nt].x;
						nt--;zuo=nt;
					}
					else {
						f=1;
						zuo=nt;
						nt=you;
						if(dps<mob[nt].a)break;
					}
				}
				
			}
			cout<<dps<<" ";
		}
		cout<<"\n";
	}
}
