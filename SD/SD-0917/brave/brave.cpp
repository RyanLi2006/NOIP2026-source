#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
const int N=500010;
int c,T;
	
LL n,q;
LL a[N],x[N],st[N];
LL b,y,r;

void solveC(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--){
		cin>>b>>y>>r;
		for(int i=1;i<=n;i++){
			if(x[i]-y<=r){
				r-=x[i]-y;
				y=x[i];
			}
			else break;
			if(a[i]<=b) b+=a[i];
			else break; 
		} 
		cout<<b<<" ";
	}
	cout<<'\n';
}

void solveA(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--){
		memset(st,0,sizeof(st));
		cin>>b>>y>>r;
		LL f=1;
		bool flag=true;
		int k=lower_bound(x+1,x+n+1,y)-x;
		while(r!=0&&k<=n&&k>=0){
			if(abs(x[k]-y)<=r){
				r-=abs(x[k]-y);
				y=x[k];
			}
			else break;
			if(a[k]<=b&&st[k]==0){
				b+=a[k];
				st[k]=1;
				flag=true;
			}
			if(st[k]!=0){
				k+=f;
				continue;
			}
			else{
				f*=-1;
				if(flag==false) break;
				flag=false;
			}
			k+=f;
		} 
		cout<<b<<" ";
	}
	cout<<'\n';
} 


int main(){
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>T;
	if(c==0||c<=2||(c>=4&&c<=6)){
		while(T--) solveA();
	}
	if(c==0||(c>=15&&c<=17)){
		while(T--) solveC();
	}
//	if(c>=10&&c<=12) solveB();
	
	return 0;
}
