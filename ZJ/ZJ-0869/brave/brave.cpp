#include<bits/stdc++.h>
using namespace std;
int t,c;
long long a[200025],x[200025];
long long pre[200025],ans[200025];
void solveS(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	x[0]=-4e18,x[n+1]=4e18;
	for(int t=1;t<=q;t++){
		long long b,y,tm;
		cin>>b>>y>>tm;
		int l=lower_bound(x+1,x+n+1,y)-x-1,r=lower_bound(x+1,x+n+1,y)-x;
		while(true){
			bool v1=false,v2=false;
			bool s=false;
			while(r<=n+1 and a[r]<=b){
				if(tm<abs(y-x[r])){
					s=true;
					break;
				}v1=true;
				tm-=abs(y-x[r]);
				y=x[r];
				b+=a[r++];
				if(a[r]>b){
					tm-=abs(y-x[r]);
					y=x[r];
					break;
				}
			}if(s) break;
			while(l>=0 and a[l]<=b){
				if(tm<abs(y-x[l])){
					s=true;
					break;
				}v2=true;
				tm-=abs(y-x[l]);
				y=x[l];
				b+=a[l--];
				if(a[l]>b){
					tm-=abs(y-x[l]);
					y=x[l];
					break;
				}
			}if(s) break;
			if(!v1 and !v2) break;
		}cout<<b<<" ";
	}cout<<"\n";
}void solveB(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	//cerr<<x[1]<<endl;
	x[0]=-4e18,x[n+1]=4e18;
	for(int t=1;t<=q;t++){
		long long b,y,tm;
		
		cin>>b>>y>>tm;
		//if(t==1) cerr<<b<<" "<<y<<" "<<tm<<endl;
		int l=lower_bound(x+1,x+n+1,y)-x-1,r=lower_bound(x+1,x+n+1,y)-x;
		//if(t==1) cerr<<upper_bound(x+1,x+n+1,tm+y)-x-1<<" "<<r-1<<endl;
		while(true){
			bool v1=false,v2=false;
			bool s=false;
			while(r<=n+1 and a[r]<=b){
				if(b>=30){
					if(tm>=abs(y-x[n])){
						b+=pre[n]-pre[r-1];
					}else{
						int pos=upper_bound(x+1,x+n+1,tm+y)-x-1;
						b+=pre[pos]-pre[r-1];
					}s=true;
					break;
				}
				if(tm<abs(y-x[r])){
					s=true;
					break;
				}v1=true;
				tm-=abs(y-x[r]);
				y=x[r];
				b+=a[r++];
				if(a[r]>b){
					tm-=abs(y-x[r]);
					y=x[r];
					break;
				}
			}if(s) break;
			while(l>=0 and a[l]<=b){
				if(b>=30){
					if(tm>=abs(y-x[1])){
						b+=pre[l];
					}else{
						int pos=upper_bound(x+1,x+n+1,tm+y)-x-1;
						b+=pre[l]-pre[pos-1];
					}s=true;
					break;
				}if(tm<abs(y-x[l])){
					s=true;
					break;
				}v2=true;
				tm-=abs(y-x[l]);
				y=x[l];
				b+=a[l--];
				if(a[l]>b){
					tm-=abs(y-x[l]);
					y=x[l];
					break;
				}
			}if(s) break;
			if(!v1 and !v2) break;
		}cout<<b<<" ";
	}cout<<"\n";
}void solveC(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	x[0]=-4e18,x[n+1]=4e18;
	for(int i=1;i<=n;i++){
		ans[i]=max(ans[i-1],a[i]-pre[i-1]);
	}ans[n+1]=4e18;
	for(int i=1;i<=q;i++){
		long long b,y,t;
		cin>>b>>y>>t;
		int pos=upper_bound(ans+1,ans+n+1,b)-ans-1;
		if(pos==0) cout<<b;
		else if(abs(y-x[pos])<=t) cout<<b+pre[pos];
		else{
			pos=upper_bound(x+1,x+n+1,y+t)-x-1;
			cout<<b+pre[pos];
		}cout<<" ";
	}cout<<"\n";
}void solve(){
	if(c>=15 and c<=17) solveC();
	else if(c>=10 and c<=12) solveB();
	else solveS();
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//freopen("brate.err","w",stderr);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	solve();
	return 0;
}
