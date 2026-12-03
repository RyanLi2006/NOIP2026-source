#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
int n,q,a[N],x[N];
ll s[N],f[N][21];
void solve(){
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r; 
		int t=lower_bound(x+1,x+n+1,y)-x;
		if(t==n+1){
			cout<<b;
			if(q) cout<<' ';
			continue;
		}
		int lt=t-1,rt=t,sit=1,pos=y;
		bool fl=0;
		while(1){
			if((rt>n&&sit==1)||(lt<1&&sit==0)) break;
			if(sit==1){
				r-=x[rt]-pos;
				if(r<0) break;
				pos=x[rt];
				if(b<a[rt]){
					if(fl) break;
					fl=1;
					sit=0;
					continue;
				}
				fl=0;
				b+=a[rt++];
			}
			else{
				r-=pos-x[lt];
				if(r<0) break;
				pos=x[lt];
				if(b<a[lt]){
					if(fl) break;
					fl=1;
					sit=1;
					continue;
				}
				fl=0;
				b+=a[lt--];
			}
		}
		cout<<b;
		if(q) cout<<' ';
	}
	cout<<'\n';
}
void solveB(){
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		int t=lower_bound(x+1,x+n+1,y)-x;
		if(t==n+1){
			cout<<b;
			if(q) cout<<' ';
			continue;
		}
		int lt=t-1,rt=t,sit=1,pos=y,lim=62;
		bool fl=0,fl2=0;
		while(lim--){
			if((rt>n&&sit==1)||(lt<1&&sit==0)){fl2=1; break;}
			if(sit==1){
				r-=x[rt]-pos;
				if(r<0){fl2=1; break;}
				pos=x[rt];
				if(b<a[rt]){
					if(fl){fl2=1; break;}
					fl=1;
					sit=0;
					continue;
				}
				fl=0;
				b+=a[rt++];
			}
			else{
				r-=pos-x[lt];
				if(r<0){fl2=1; break;}
				pos=x[lt];
				if(b<a[lt]){
					if(fl){fl2=1; break;}
					fl=1;
					sit=1;
					continue;
				}
				fl=0;
				b+=a[lt--];
			}
		}
		if(!fl2){
			if(sit==1){
				int p=upper_bound(x+1,x+n+1,pos+r)-x-1;
				b+=s[p]-s[rt-1];
			}
			else{
				int p=lower_bound(x+1,x+n+1,pos-r)-x;
				b+=s[lt]-s[p-1];
			}
		}
		cout<<b;
		if(q) cout<<' ';
	}
	cout<<'\n';
}
void solveC(){
	//for(int j=1;j<=20;j++) for(int i=1;i<=n;i++) f[i][j]=0;
	for(int i=1;i<=n;i++) f[i][0]=a[i];
	for(int j=1;j<=20;j++){
		for(int i=1;i+(1<<j)<=n;i++){
			f[i][j]=max(f[i][j-1],f[i+(1<<j-1)][j-1]-(s[i+(1<<j-1)-1]-s[i-1]));
		}
	}
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		int tmp=1;
		ll tb=b;
		for(int i=20;i>=0;i--){
			if(tmp+(1<<i)>n+1||x[tmp+(1<<i)-1]-y>r) continue;
			if(f[tmp][i]<=tb) tmp+=(1<<i),tb=b+s[tmp-1];
		}
		cout<<tb;
		if(q) cout<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		//solveC();
		if(10<=c&&c<=12) solveB();
		else if(15<=c&&c<=17) solveC();
		else solve();
	}
	
}
