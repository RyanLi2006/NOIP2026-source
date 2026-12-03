#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define endl '\n'
using namespace std;
const int maxn=600010;
struct tiaozhan{
	int b,y;ull r;
}tz[maxn];
struct mowu{
	int a,x;
}mw[maxn];
int c,T;
int n,q;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>c>>T;
		while(T--){
		cin>>n>>q;
		for(int i=0;i<n;++i){
			cin>>mw[i].a;
		}
		for(int i=0;i<n;++i){
			cin>>mw[i].x;
		}
		for(int j=0;j<q;++j){
			cin>>tz[j].b>>tz[j].y>>tz[j].r;
			ull time=tz[j].r+1;
			int wz=tz[j].y;
			int gbh=0;
			int gjl=tz[j].b;
			for(int i=tz[j].r+1;i>=0;i--){
				wz++,time--;
				if (time==0) break;
				else if (wz<mw[gbh].x){
					continue;
				}
				else if(wz==mw[gbh].x&&gjl>=mw[gbh].a){
					gjl+=mw[gbh].a;
					gbh++;
				} 
				else if(wz==mw[gbh].x&&gjl<mw[gbh].a){
					cout<<gjl<<" ";
					break;
				}	
			}
			cout<<gjl<<" ";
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
4 5  1000000000000000
*/
