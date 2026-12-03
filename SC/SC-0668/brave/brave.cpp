#include<bits/stdc++.h>
#define pii pair<int,int>
#define int long long
#define endl '\n'
using namespace std;
const int INF=0x3f3f3f3f3f3f3f3f;
const int maxn=500000+10;
int c,t;
int n,q;
int a[maxn];
int x[maxn];
int b,y,r;
int ID;
int ll,rr;
bool f;
bool pd[maxn];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			ID=n;
			for(int i=1;i<=n;i++){
				if(x[i]>=y){
					ID=i-1;
					break;
				}
			}
			ll=ID;
			rr=ID+1;
			f=false;
//			ID表示当前在的怪物的编号
			while(r>=0&&(!(ID>=n&&f==false))&&(!(ID<=1&&f==true))){
//				cout<<ID<<" "<<r<<" "<<y<<" "<<f<<" "<<b<<endl;
				if(f==false){
					if(r>=x[rr]-y){
						ID=rr;
						r-=(x[ID]-y);
						y=x[ID];
						if(b>=a[ID]){
							rr++;
							b+=a[ID];
						}
						else{
							if(pd[ID]==true) break;
							pd[ID]=true;
							f=true;
						}
					}
					else break;
				}
				else if(f==true){
					if(r>=y-x[ll]){
						ID=ll;
						r-=(y-x[ID]);
						y=x[ID];
						if(b>=a[ID]){
							ll--;
							b+=a[ID];
						}
						else{
							if(pd[ID]==true) break;
							pd[ID]=true;
							f=false;
						}
					}
					else break;
				}
			}
			cout<<b<<" ";
			for(int i=1;i<=n;i++) pd[i]=false;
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
4 5 1000000000000000
100 2 1

0 1
6 1
14 25 27 4 22 25
-849512985 -283816564 -194596995 -130059696 63664874 920763053
7 -3731414 151505999864944
*/


//不辨真伪，勿论虚实

//freopen("brave.in","r",stdin);
//freopen("brave.out","w",stdout);

//QwQ