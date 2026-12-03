/*
T2(brave)
O(qnlog(n))
36pts
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+50;
const int inf=1e18;
int c,T,n,q,a[N],f,cnt;
set<pair<int,int> >s,t;
set<pair<int,int> >::iterator it;
//第一维表示坐标，第二维表示攻击力
int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-'){f=-1;}ch=getchar();}
	while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}
void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
	return;
}
int calc(int atk,int x,int ti){
	f=1,cnt=0;
	s=t;
	while(ti>0&&s.size()>=3){
//		cout<<atk<<endl;
		if(f)it=s.lower_bound({x+1,0});
		else it=prev(s.lower_bound({x,0}));
		if((it->first)==-inf||(it->first)==inf)return atk;
		ti-=abs((it->first)-x);
		if(ti<0)return atk;
		x=(it->first);
		if(atk>=(it->second)){
			cnt=0;
			atk+=(it->second);
			s.erase(it);
		}else{
			f^=1;
			cnt++;
			if(cnt>=2)return atk;
		}
	}
	return atk;
}
void solve(){
	n=read(),q=read();
	t.clear();
	for(int i=1;i<=n;i++)a[i]=read();
	for(int i=1,x;i<=n;i++){
		x=read();
		t.insert({x,a[i]});
	}
	t.insert({-inf,0}),t.insert({inf,0});
	for(int i=1,b,y,r;i<=q;i++){
		b=read(),y=read(),r=read();
		write(calc(b,y,r));
		if(i!=q)putchar(32);
	}
	putchar(10);
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--)solve();
	return 0;
}
/*
0 1
6 6
30  2  1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
t=0,atk=1,x=-1
t=1,atk=1,x=0
t=3,atk=2,x=-2
t=5,atk=4,x=-4
t=7,atk=4,x=-6
t=13,atk=6,x=0

6 7 7 8 8 6
*/
