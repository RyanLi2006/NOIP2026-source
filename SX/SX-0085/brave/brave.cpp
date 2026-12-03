#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+5;
int n,q,a[N],x[N],A[N],lst[N],nxt[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>A[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			for(int i=1;i<=n;i++){
				a[i]=A[i];
				if(i>1) lst[i]=i-1;
				if(i<n) nxt[i]=i+1;
			}
			int sword,st,tim,add=1;
			cin>>sword>>st>>tim;
			int pos=upper_bound(x+1,x+n+1,st)-x;
			tim-=(x[pos]-st);
			if(C==0||C==1||C==2||C==4||(C>=5&&C<=9)){
				bool NO=0;
				while(tim>=0){
					if(pos>n) break;
					if(sword>=a[pos]) sword+=a[pos],nxt[lst[pos]]=nxt[pos],lst[nxt[pos]]=lst[pos],NO=0,a[pos]=0;
					else{
						if(add==1) add=-1;
						else add=1;
						if(NO) break;
						NO=1;
					}
					if(add==1){
						int will_pos=nxt[pos];
						if(!will_pos) break;
						tim-=(x[will_pos]-x[pos]),pos=will_pos;
					}
					else{
						int will_pos=lst[pos];
						if(!will_pos) break;
						tim-=(x[pos]-x[will_pos]),pos=will_pos;
					}
				}
				cout<<sword<<" ";
			}
		}
		cout<<'\n';
	}
	return 0;
}
/*
12:46 32pts
*/