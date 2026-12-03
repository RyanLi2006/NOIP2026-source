#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
using namespace std;
const int N=510000;
const long long inf=1000000000000000000;
int c,t,n,q,st1[N],top1,st2[N],top2;
vector<int>ed[N],e[N];
long long a[N],sa[N],x[N],b[N],y[N],r[N];
inline void check(int u){
	int t1=top1,t2=top2,sb=0;
	/*cout<<u<<':'<<endl;
	for(int i=1;i<=t1;i++)cout<<x[st1[i]]<<','<<a[st1[i]]<<' ';
	cout<<endl;
	for(int i=t2;i>=1;i--)cout<<x[st2[i]]<<','<<a[st2[i]]<<' ';
	cout<<endl;*/
	bool bol=0;
	r[u]-=x[st2[t2]]-y[u];
	y[u]=x[st2[t2]];
	if(r[u]<0)return ;
	while(1){
		bol=1;
		while(a[st2[t2]]<=b[u]){
			bol=0;
			b[u]+=a[st2[t2]];
			t2--;
			if(x[st2[t2]]-y[u]<=r[u]){
				r[u]-=x[st2[t2]]-y[u];
				y[u]=x[st2[t2]];
				b[u]+=sa[st2[t2]-1]-sa[st2[t2+1]];
			}
			else{
				//cout<<y[u]<<' '<<r[u]<<endl;
				int t=upper_bound(x+1,x+n+2,y[u]+r[u])-x-1;
				b[u]+=sa[t]-sa[st2[t2+1]];
				return ;
			}
		}
		//cout<<r[u]<<' '<<y[u]<<' '<<b[u]<<endl;
		sb+=bol;
		if(sb>=2)return ;
		r[u]-=y[u]-x[st1[t1]];
		y[u]=x[st1[t1]];
		if(r[u]<0)return ;
		//cout<<r[u]<<' '<<y[u]<<' '<<b[u]<<endl;
		while(a[st1[t1]]<=b[u]){
			b[u]+=a[st1[t1]];
			t1--;
			if(y[u]-x[st1[t1]]<=r[u]){
				r[u]-=y[u]-x[st1[t1]];
				y[u]=x[st1[t1]];
				b[u]+=sa[st1[t1+1]-1]-sa[st1[t1]];
			}
			else{
				int t=lower_bound(x+0,x+n+1,y[u]-r[u])-x;
				b[u]+=sa[st1[t1+1]-1]-sa[t-1];
				return ;
			}
		}
		//cout<<r[u]<<' '<<y[u]<<' '<<b[u]<<endl;
		r[u]-=x[st2[t2]]-y[u];
		y[u]=x[st2[t2]];
		if(r[u]<0)return ;
		//cout<<r[u]<<' '<<y[u]<<' '<<b[u]<<endl;
	}
}
inline void read(int&s){
	char c=getchar();
	int op=1;
	while(!('0'<=c&&c<='9'||c=='-'))c=getchar();
	if(c=='-')op=-1,c=getchar();
	s=0;
	while('0'<=c&&c<='9')s=s*10+c-'0',c=getchar();
	s*=op;
}
inline void readll(long long&s){
	char c=getchar();
	int op=1;
	while(!('0'<=c&&c<='9'||c=='-'))c=getchar();
	if(c=='-')op=-1,c=getchar();
	s=0;
	while('0'<=c&&c<='9')s=s*10+c-'0',c=getchar();
	s*=op;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c),read(t);
	int cnt=0;
	while(t--){
		cnt++;
		read(n),read(q);
		for(int i=1;i<=n;i++)readll(a[i]);
		for(int i=1;i<=n;i++)sa[i]=sa[i-1]+a[i];
		for(int i=1;i<=n;i++)readll(x[i]);
		for(int i=0;i<=n;i++)e[i].clear();
		for(int i=1;i<=q;i++){
			readll(b[i]),readll(y[i]),readll(r[i]);
			int u=lower_bound(x+1,x+n+1,y[i])-x-1;
			e[u].push_back(i);
		}
		/*if(cnt==72){
			cout<<n<<' '<<q<<endl;
			for(int i=1;i<=n;i++)cout<<a[i]<<' ';
			cout<<endl;
			for(int i=1;i<=n;i++)cout<<x[i]<<' ';
			cout<<endl;
			for(int i=1;i<=q;i++)cout<<b[i]<<" "<<y[i]<<' '<<r[i]<<endl;
			return 0;
		}*/
		top1=top2=0;
		x[0]=-inf,a[0]=inf,x[n+1]=inf,a[n+1]=inf;
		st1[++top1]=0,st2[++top2]=n+1;
		for(int i=n;i>=1;i--){
			ed[i].clear();
			while(top2&&a[st2[top2]]<=a[i]*2)ed[i].push_back(st2[top2--]);
			st2[++top2]=i;
		}
		for(int i=0;i<=n;i++){
			//cout<<i<<"!"<<endl;
			for(int j:e[i])check(j);
			if(i==n)break;
			while(top1&&a[st1[top1]]<=a[i+1]*2)top1--;
			st1[++top1]=i+1;
			top2--;
			for(int j=ed[i+1].size()-1;j>=0;j--)st2[++top2]=ed[i+1][j];
		}
		for(int i=1;i<=q;i++)printf("%lld ",b[i]);
		printf("\n");
	}
	return 0; 
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100


0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

0 1
6 1
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
*/
