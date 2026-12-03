#include<bits/stdc++.h>
#define N 500009
#define int long long
using namespace std;
struct monster{
	int pri,nxt,x,atk;
}a[N];
int n,q,xx[N],c,tt,s[N],ss[N];
void init(){
	a[1].pri=-1,a[1].nxt=2,a[n].pri=n-1,a[n].nxt=-1;
	for(int i=2;i<=n-1;i++)a[i].pri=i-1,a[i].nxt=i+1;
}
void solveC(){
while(tt--){
	cin>>n>>q;
	memset(s,0,sizeof(s));
	memset(ss,0,sizeof(ss));
	for(int i=1;i<=n;i++){cin>>a[i].atk;s[i]=(s[i-1]>a[i].atk-ss[i-1]?s[i-1]:a[i].atk-ss[i-1]);ss[i]=ss[i-1]+a[i].atk;}
	for(int i=1;i<=n;i++){cin>>a[i].x;xx[i]=a[i].x;}
	for(int i=1;i<=q;i++){
		int p,stx,t;
		cin>>p>>stx>>t;
		int st=upper_bound(s+1,s+1+n,p)-s;
		st--;
		int ed=upper_bound(xx+1,xx+1+n,stx+t)-xx;
		if(a[ed].x!=stx+t)ed--;
		cout<<(ss[st]+p<ss[ed]+p?ss[st]+p:ss[ed]+p)<<' ';
	}
	cout<<endl;
}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>c>>tt;
	if(c>=15&&c<=17){solveC();return 0;}
while(tt--){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i].atk;
	for(int i=1;i<=n;i++){cin>>a[i].x;xx[i]=a[i].x;}
	for(int i=1;i<=q;i++){
		int p,stx,t;
		cin>>p>>stx>>t;
		init();
		int st=upper_bound(xx+1,xx+1+n,stx)-xx;
//		cout<<"st: "<<st<<endl;
		bool face=1;
		int rjc=0;
		int now=0;
		if(st>n){cout<<p<<' ';continue;}
		a[0].nxt=st;
		a[0].pri=st-1;
		if(st==1)a[0].pri=-1;
		a[0].x=stx;
		while(t>0&&rjc<2&&(a[now].nxt!=-1||face==0)&&(a[now].pri!=-1||face==1)){
//			cout<<now<<' '<<t<<' '<<p<<endl;
			if(face){
				if(p<a[a[now].nxt].atk){
					face=0,rjc++,t-=2*(a[a[now].nxt].x-a[now].x);
					continue;
				}
				else if(t<a[a[now].nxt].x-a[now].x)break;
				else{
					rjc=0,p+=a[a[now].nxt].atk;
					t-=a[a[now].nxt].x-a[now].x;
					now=a[now].nxt;
					a[a[now].nxt].pri=a[now].pri;
					a[a[now].pri].nxt=a[now].nxt;
//					cout<<a[now].x<<' '<<a[now].nxt<<' '<<a[now].pri<<endl;
				}
			}
			else{
				if(p<a[a[now].pri].atk){
					face=1,rjc++,t-=2*(-a[a[now].pri].x+a[now].x);
					continue;
				}
				else if(t<-a[a[now].pri].x+a[now].x)break;
				else{
					rjc=0,p+=a[a[now].pri].atk;
					t-=-a[a[now].pri].x+a[now].x;
					now=a[now].pri;
					a[a[now].nxt].pri=a[now].pri;
					a[a[now].pri].nxt=a[now].nxt;
				}
			}
		}
		cout<<p<<' ';
	}
	cout<<endl;
}
	return 0;
}
