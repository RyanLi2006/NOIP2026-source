#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,p;
int a[5005],b[5005];
int ok;
const int mod=1e9+7;
struct P{
	int x,l,r;
}s[5005];
queue<int> q;
int book[5005],sum;
int rty(int u,int id){
	for(int i=n;i>=1;i--){
		b[i]=u%10;
		u/=10;
	}
	for(int i=s[id].l;i<=s[id].r;i++){
		b[i]=s[id].x;
	}
	int gg=0;
	for(int i=1;i<=n;i++){
		gg=gg*10+b[i];
	}
	return gg;
}
int abc(int h){
	int y=0;
	for(int i=1;i<=3;i++){
		y+=h%10;
		h/=10;
	}
	int x=1;
	for(int i=1;i<=y;i++){
		x=x*p%mod;
	}
	return x;
}
void bfs(int ok){
	while(!q.empty())q.pop();
	q.push(ok);
	memset(book,0,sizeof book);
	book[ok]=1;
	sum=(sum+abc(ok))%mod;
	while(!q.empty()){
		int u=q.front();
		q.pop();
		//cout<<u<<endl;
		for(int i=1;i<=10;i++){
			int h=rty(u,i);
			if(book[h])continue;
			sum=(sum+abc(h))%mod;
			book[h]=1;
			q.push(h);
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ok=0;
		sum=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			ok=ok*10+a[i];
		}
		s[1]=P{1,1,1};
		s[2]=P{1,1,2};
		s[3]=P{1,1,3};
		s[4]=P{2,1,2};
		s[5]=P{2,1,3};
		s[6]=P{2,2,2};
		s[7]=P{2,2,3};
		s[8]=P{3,1,3};
		s[9]=P{3,2,3};
		s[10]=P{3,3,3};
		bfs(ok);
		cout<<sum<<'\n';
	}

	return 0;
}
/*
0 1
3 1
2 1 0
*/
