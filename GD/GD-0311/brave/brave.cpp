#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+5;

signed main();
void solveA();
void input();
void runA();

int n,q;
pair<int,int>a[maxn],cpy[maxn];

int mp[maxn];

int bdg03k=0;

signed main(){
	ios::sync_with_stdio(false),cin.tie(nullptr);
#ifndef local
	freopen("brave.in" ,"r",stdin ),
	freopen("brave.out","w",stdout);
#endif
	int c,t;cin>>c>>t;
	if(c==1||c==2||c==4||c==5||c==6){
		while(t--)solveA(); // subtaskA
	}
	else cout<<"O.o";
	return 0-bdg03k;
}

void solveA(){
	input();
	while(q--)runA();
	cout<<"\n";
}

void input(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i].second;
	for(int i=1;i<=n;i++)cin>>a[i].first;
	for(int i=1;i<=n;i++)cpy[i]=a[i];
}

void runA(){
	int b,y,r;
	cin>>b>>y>>r;
	for(int i=1;i<=n;i++)a[i].first-=y-2000;
	y=2000;
	for(int i=0;i<4000;i++)mp[i]=0;
	for(int i=1;i<=n;i++){
		if(a[i].first>=0&&a[i].first<4000){
			mp[a[i].first]=i;
		}
	}
	int d=1;
	while(r--){
		y+=d;
		if(mp[y]){
			int i=mp[y];
			if(b>=a[i].second){
				b+=a[i].second;
				mp[y]=0;
			}
			else d=-d;
		}
	}
	cout<<b<<" ";
	for(int i=1;i<=n;i++)a[i]=cpy[i];
}

//freopen 记得文件读写！ 
