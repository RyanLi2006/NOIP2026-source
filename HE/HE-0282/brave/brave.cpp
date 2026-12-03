#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define int ll
#define inf 1e18
const int N=5e5+5;
int n,q;
int a[N],x[N];
int b,y,r;
int fx,lst[N],pos;
bool vis[N];
int cl[N],top;
bool incl[N];
void clear(){
	while(top>0){
		int nw=cl[top--];
		incl[nw]=0;
		lst[nw]=0;
		vis[nw]=0;
	}
	return ;
}
void push(int x){
	if(incl[x]){
		return ;
	}
	cl[++top]=x;
	incl[x]=1;
	return ;
}
int pfind(int p){
	int l=0,r=n+1;
	int res=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]<p){
			res=mid;
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return res;
}
void solve(){
	cin>>n>>q;
	x[n+1]=inf;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		clear();
		cin>>b>>y>>r;
		fx=1;
		pos=pfind(y);
		while(abs(y-x[pos+fx])<=r){
			r-=abs(y-x[pos+fx]);
			y=x[pos+fx];
			pos+=fx;
			if(vis[pos]){
				continue;
			}
			if(b>=a[pos]){
				b+=a[pos];
				vis[pos]=1;
			}else{
				fx=-fx;
			}
			if(lst[pos]==b){
				break;
			}
			lst[pos]=b;
			push(pos);
			if(pos+fx>n||pos+fx<1){
				break;
			}
		}
		cout<<b<<' ';
	}
	cout<<endl;
	return ;
}
int s[N],bas[N];
int findb(int b){
	int l=0,r=n,res=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(b>=bas[mid]){
			res=mid;
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return res;
}
int findr(int t){
	int l=0,r=n,res=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(t>=x[mid]){
			res=mid;
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return res; 
}
void solve1(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	int nw=0;
	for(int i=1;i<=n;i++){
		if(nw>=a[i]){
			bas[i]=bas[i-1];
		}else{
			bas[i]=bas[i-1]+(a[i]-nw);
			nw=a[i];
		}
		nw+=a[i];
	}
	for(int i=1;i<=q;i++){
		cin>>b>>y>>r;
		int bres=findb(b);
		int rres=findr(y+r);
		int res=b+s[min(bres,rres)];
		cout<<res<<' ';
	}
	cout<<endl;
	return ;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	x[0]=-inf;
	int c,T;
	cin>>c>>T;
	if(15<=c&&c<=17){
		while(T--){
			solve1();
		}
		return 0;
	}
	while(T--){
		solve();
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
/*
hard
10:12 run example6 for 5.331s,I hope the judge-bot is much faseter than this computer.
10:29 No!"FC:the difference is too big,can't compare again":(
10:31 I know why it's wrong!
10:37 I don't know why it's wrong...
I'm grade nine,but I'm so area that I can't AC any problems in NOIP2026.
11:24 I hust went to T1,when I come back to T2,I find a candy wrong in my code QWQ.
11:27 run example[1,5] for (0,1)s,and run example6 for 4.328s.
FC:zhao3bu2dao4cha1yi4 \FC/\FC/\FC/
11:29 I can't write the true solution,so I will go to T3 and take some points.
11:32 back.
-jybd:(sth may be wrong
 1.hmldjxg dzrsdgd nctwdhms jznhzsp zsdhzsyb nldyfhmg...
 2.nwzmrs zmlq zmzhjybd ndfyhj sywq zpszytlm aqzckx rrkq aybazjdcj rwlxld nfhl ydtq
12:02 Here is full of sad and angry.
-cmd:/dk
 1.fc brave7.out brave7.ans /w
 2.zheng4zai4bi3jiao4wen2jian4 brave7.out he2 BRAVE7.ANS
 3.chong2xin1tong2bu4shi1bai4.wen2jian4cha1yi4guo4da4.
12:05 I have no enough time to debug and write T3 T4.I gogogo.
12:24 C is begin by {left than 1},so win->next,not->exit
12:53 can't debug the shape C...run bao4li4 for 87s.
*/
