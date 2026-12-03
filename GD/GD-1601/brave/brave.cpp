#include<bits/stdc++.h>
using namespace std;

long long c,t;
long long n,q;
long long a[500010];
long long top,top2;
long long x[500010];
long long b,y,r;
long long le,ri;
bool flag;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		a[0]=a[n+1]=x[0]=x[n+1]=0x3f3f3f3f;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		top2=top=n;
		while(q--){
			cin>>b>>y>>r;
			top=top2;
			if(a[top]<y){
				cout<<b<<" ";
				continue;
			}
			if(y<a[1]) le=0,ri=1;
			else{
				sort(x+1,x+top+1);
				le=lower_bound(x+1,x+top+1,y)-x-1;
				ri=upper_bound(x+1,x+top+1,y)-x;
			}
			flag=1;
			while(r){
				if(flag && ri<=top){
					if(r-x[ri]+y+1) r-=x[ri]-y;
					else break;
					if(b>=a[ri]) b+=a[ri],x[ri++]=0x3f3f3f3f,top2--;
					else flag=0;
				}
				if(!flag && le>0){
					if(r-y+x[le]+1) r-=y-x[le];
					else break;
					if(b>=a[le]) b+=a[le],x[le--]=0x3f3f3f3f,top2--;
					else flag=1;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
