#include <bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=5e5+5;
const int INF=0x3f3f3f3f;
int x[N];
int n,now,q,to=0;
ll value[N];
ll tim,d;
int c,T;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>value[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		while(q--){
			int l,r,flag1=1,flag2=1;
			to=1;
			cin>>d>>now>>tim;
			l=lower_bound(x,x+n+1,now)-x-1;
			r=l+1;
			while(tim>=0){
				if(to){
					flag1=0;
					while(r<=n){
						tim-=abs(now-x[r]);
						now=x[r];
						if(tim<0) break;
						if(d<value[r]) break;
						d+=value[r];
						r++;
						flag1=1;
					}
					if(r>n) break;
					to=1-to;
				}else{
					flag2=0;
					while(l>0){
						tim-=abs(now-x[l]);
						now=x[l];
						if(tim<0) break;
						if(d<value[l]) break;
						d+=value[l];
						l--;
						flag2=1;
					}
					if(l<=0) break;
					to=1-to;
				}
				if(!flag1&&!flag2) break;
			}
			cout<<d<<" ";
		}
		cout<<endl;
	}
	return 0;
}
/*

*/
