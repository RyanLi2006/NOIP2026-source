#include <bits/stdc++.h>
using namespace std;
const int MAXN=5e5+5;
long long r,tim,tcost;
long long n,y,pb,prel,prer,pos;
unsigned long long atk;
long long S[MAXN],T[MAXN];
long long a[MAXN],p[MAXN];
int lose;
bool face;
long long read(){
	char c=getchar();
	int flag=1;
	long long res=0;
	if(c=='-') flag=-1;
	else res=c-'0';
	c=getchar();
	while(c>='0' && c<='9'){
		res=res*10+(c-'0');
		c=getchar();
	}
	return flag*res;
}

void solve(){
	cin >> atk >> y >> r;
	pb=lower_bound(p+1,p+n+1,y)-(p+1);
//	cout << pb << endl;
	prel=pb+1,prer=pb;
	pos=y;
	tim=0;
	face=1;
	lose=0;
	while(true){
//		cout << pos << '\t' << face << '\t' << atk << '\t' << p[prer+1] << '\t' << a[prer+1] << endl;
		if(face==1){
			if(prer+1>n) break;
			tcost=p[prer+1]-pos;
			if(tim+tcost>r) break;
			pos=p[prer+1];
			tim+=tcost;
			if(atk<a[prer+1]){
				if(lose==1) break;
				lose=1;
				face=0;
//				continue;
			}
			else{
				atk+=a[prer+1];
				prer++;
				lose=0;
			}
		}
		else{
			if(prel-1<1) break;
			tcost=pos-p[prel-1];
			if(tim+tcost>r) break;
			pos=p[prel-1];
			tim+=tcost;
			if(atk<a[prel-1]){
				if(lose==1) break;
				lose=1;
				face=1;
//				continue;
			}
			else{
				atk+=a[prel-1];
				prel--;
				lose=0;
			}
		}
	}
	cout << atk << ' ';
}
long long alim[MAXN],tlim[MAXN],atkadd[MAXN];
void sol(){
	long long atk=0,tim=0,pos=p[1];
	for(int i=1;i<=n;++i){
		tim+=p[i]-pos;
		tlim[i]=tim;
		alim[i]=alim[i-1];
		if(atk<a[i]) alim[i]+=a[i]-atk;
		atk+=a[i];
		atkadd[i]=atk;
	}
	for(int i=1;i<=n;++i){
		cin >> atk >> y >> r;
		r-=(p[1]-y);
		bool flag=0;
		for(int j=1;j<=n;++j){
			if(atk<alim[j] || r<tlim[j]){
				cout << atk+atkadd[j-1] << ' ';
				flag=1;
			}
		}
		if(flag==0) cout << atk+atkadd[n] << ' ';
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c,t,q;
	cin >> c >> t;
	if(c>=15 && c<=17){
		cin >> n >> q;
		for(int j=1;j<=n;++j) a[j]=read();
		for(int j=1;j<=n;++j) p[j]=read();
		sol();
		cout << endl;
		return 0;
	}
	for(int i=1;i<=t;++i){
		cin >> n >> q;
		for(int j=1;j<=n;++j) a[j]=read();
		for(int j=1;j<=n;++j) p[j]=read();
		for(int j=1;j<=q;++j){
			solve();
		}
		cout << endl;
	}
	
	return 0;
} 
