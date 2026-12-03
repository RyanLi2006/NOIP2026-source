#include<bits/stdc++.h>
using namespace std;

const int N=2e5,inf=1e18;
long long c,t,cnt[N+5],fx[N+5],fa[N+5],n,q,fla[N+5],fra[N+5];
struct wbbb{
	long long a,x;
} s[N+5];
bool cmp(wbbb xx,wbbb y){
	return xx.x<y.x;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>s[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>s[i].x;
		}
		sort(s+1,s+n+1,cmp);
		/*for(int i=1;i<=n;i++){
			fa[i]=fa[i-1]+s[i].a;
			fx[i]=fx[i-1]+s[i].x;
			fla[i]=max(fla[i-1],s[i].a);
		}
		for(int i=n;i>=1;i--){
			fra[i]=max(fra[i+1],s[i].a);
		}*/
		for(int i=1;i<=q;i++){
			long long b,y,r;
			cin>>b>>y>>r;
			if(y>s[n].x){
				cout<<b<<' ';
				continue;
			}
			long long bx=b,ti=0,ps,c=1,ql=inf,qr=inf;
			bool bk=false;
			for(int i=1;i<=n;i++){
				if(s[i].x>y){
					if(s[i].x-y>r){
						bk=true;
						break;
					}
					else{
						ps=i;
						ti=s[i].x-y;
						break;
					}
				}
			}
			if(bk==true){
				cout<<b<<' ';
				continue;
			}
			if(bx>=s[ps].a){
				bx+=s[ps].a;
			}
			else{
				c=0;
				qr=s[ps].x;
			}
			while(ti<=r){
				if(c==1){
					if(ps==n) break;
					ti+=s[ps+1].x-s[ps].x;
					ps++;
				}
				else{
					if(ps==1) break;
					ti+=s[ps].x-s[ps-1].x;
					ps--;
				}
				if(ti>r) break;
				if(bx>=s[ps].a){
					bx+=s[ps].a;
				}
				else{
					if(c==1){
						c=0;
						qr=ps;
					}
					else{
						c=1;
						ql=ps;
					}
				}
				if(qr-ql==1) break;
				/*if(c==1&&fra[ps+1]<=bx){
					bx=bx+fa[n]-fa[ps];
					break;
				}
				if(c==0&&fla[ps-1]<=bx){
					bx=bx+fa[ps-1];
					break;
				}*/
				/*if(qr!=inf&&ql!=inf){
					while(true){
						if(c==1){
							if() 
						}
					}
				}*/
			}
			cout<<bx<<' ';
		}
		cout<<endl;
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
