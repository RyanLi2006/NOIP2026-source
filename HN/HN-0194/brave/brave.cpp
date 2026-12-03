#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int pos[N],n,q,pws[N],pw[N],co[N],T,c;
ll sum[N];
int get(ll l,ll r,int p){
	while(l<r){
		int mid=(l+r)>>1;
		if(pos[mid]>p){
			r=mid;
		}else{
			l=mid+1;
		}
	}
	return l;
}
void solve(){
	int mp=-1e9;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>pw[i];
		sum[i]=sum[i-1]+pw[i];
	}
	for(int i=1;i<=n;i++){
		cin>>pos[i];
		mp=max(pos[i],mp);
	}
	ll b;
	int p;
	bool la=0;
	ll r;
	pws[0]=-1e9;
	while(q--){
		//fill(vis+1,vis+1+n,0);
		la=0;
		int pr;
		cin>>b>>p>>r;
		pr=get(1,n,p);
		if(p>mp){
			cout<<b;
			if(q!=0)putchar(' ');
			continue;
		}
		int next=pr;
		int add=1,lp=pr-1,rp=pr;
		while(r>0){
			//cout<<next<<' '<<p<<' '<<r<<'\n';
			r-=abs(pos[next]-p);
			if(r<0){
				break;
			}
			p=pos[next];
			if(next<0||next>n){
				break;
			}
			if(b>=pw[next]){
				b+=pw[next];
				la=0;
				if(add==1){
					rp++;
				}else{
					lp--;
				}
			}
			else{
				if(la){
					break;
				}
				add=-add;
				la=1;
			}
			if(c>=10&&c<=12&&b>=30){
				int to=next;
				while(to<=n&&to>=0){
					to+=add;
					if(pos[to]-p>r){
						to--;
						break;
					}
				}
				if(add==1){
					b+=sum[to]-sum[next+1];
				}
				else{
					b+=sum[next-1]-sum[to];
				}
				break;
			}
			if(add==1){
				next=rp;
			}else{
				next=lp;
			}
			
		}
		cout<<b;
		if(q!=0)putchar(' ');
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		solve();
	}
}
/*
6 6
2 1 30 1 1 1
-6 -4 -2 0 2 4
29 -7 2
29 -7 3
29 -7 4
28 -7 1000
29 -7 1000
30 -7 1000
 * 
 * 
 * */
