#include<bits/stdc++.h>
#define int long long
#define debug printf("!!!\n")
using namespace std;
int read(){
	char c=getchar();
	int x=0,f=1;
	for(;c<'0'||c>'9';c=getchar()) if(c=='-') f=-1;
	for(;c>='0'&&c<='9';c=getchar()) x=x*10+c-'0';
	return x*f;
}
void write(int x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
void write(int x,char c){
	write(x);putchar(c);
}
const int N=5e5+5;
int n,q,lft,rgt,st[2][21][N],lg[N],s[N],s1[N];
struct node{
	int x,a;
}a[N];
int query(int op,int l,int r){
	int len=lg[r-l+1];
	return max(st[op][len][l],st[op][len][r-(1<<len)+1]);
}
int get(int l,int r){
	return s[r]-s[l-1];
}
int findpre(int x){
	int l=1,r=n,pos=0;
	for(;l<=r;){
		int mid=l+r>>1;
		if(a[mid].x<x) l=mid+1,pos=mid;
		else r=mid-1;
	}
	return pos;
}
int findnxt(int x){
	int l=1,r=n,pos;
	for(;l<=r;){
		int mid=l+r>>1;
		if(a[mid].x>x) r=mid-1,pos=mid;
		else l=mid+1;
	}
	return pos;
}
int findl(int x,int b){
	int l=1,r=x-1,pos=x;
	for(;l<=r;){
		int mid=l+r>>1;
		if(query(1,mid,x)+s1[x+1]<=b) r=mid-1,pos=mid;
		else l=mid+1;
	}
	return pos;
}
int findr(int x,int b){
	int l=x+1,r=n,pos=x;
	for(;l<=r;){
		int mid=l+r>>1;
		if(query(0,x,mid)+s[x-1]<=b) l=mid+1,pos=mid;
		else r=mid-1;
	}
	return pos;
}
void solve(){
	lft=1e9;rgt=-1e9;
	n=read();q=read();
	for(int i=1;i<=n;i++) a[i].a=read(),s[i]=s[i-1]+a[i].a,st[0][0][i]=a[i].a-s[i-1];
	s1[n+1]=0;
	for(int i=n;i;i--) s1[i]=s1[i+1]+a[i].a,st[1][0][i]=a[i].a-s1[i+1];
	for(int i=1;i<=n;i++){
		a[i].x=read();
		lft=min(lft,a[i].x);
		rgt=max(rgt,a[i].x);
	}
	for(int i=1;i<21;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			st[0][i][j]=max(st[0][i-1][j],st[0][i-1][j+(1<<i-1)]);
			st[1][i][j]=max(st[1][i-1][j],st[1][i-1][j+(1<<i-1)]);
		}
	}
	for(;q--;){
		int b=read(),y=read(),t=read();
		if(y>a[n].x){
			write(b,' ');
			continue;
		}
		int l=findnxt(y),r=findpre(y),nowy=y,nowb=b,rest=t;
		bool way=1;
		if(a[l].a>b&&a[r].a>b){
			write(b,' ');
			continue;
		}
		if(a[l].a>b){
			rest-=a[l].x-nowy;
			nowy=a[l].x;
			way=0;
			if(rest<=0){
				write(b,' ');
				continue;
			}
		}
		for(;;){
			if(way){
				if(r==n) break;
				int pos=findnxt(nowy);
				int nxt=findr(pos,b);
				if(nxt==r) break;
				if(a[nxt].x-nowy>rest){
					int end=nowy+rest+1;
					nowb+=get(r+1,findpre(end));
					break;
				}
				nowb+=get(r+1,nxt);
				if(nxt==n) break;
				rest-=a[nxt+1].x-nowy;
				r=nxt;nowy=a[nxt+1].x;way=0;
				if(rest<=0) break;	
			}
			else{
				if(l==1) break;
				int pos=findpre(nowy);
				int pre=findl(pos,b);
				if(pre==l) break;
				if(nowy-a[pre].x>rest){
					int end=nowy-rest-1;
					nowb+=get(findnxt(end),l-1);
					break;
				}
				nowb+=get(pre,l-1);
				if(pre==1) break;
				rest-=nowy-a[pre-1].x;
				l=pre;nowy=a[pre-1].x;way=1;
				if(rest<=0) break;
			}
		}
		write(nowb,' ');
	}
	putchar('\n');
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=2;i<=N-5;i++) lg[i]=lg[i>>1]+1;
	read();
	for(int t=read();t--;solve());
	return 0;
}
/*
0 1
6 6
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
17 -787094069 113
28 -787094111 468
16 -787094038 114
23 -787094121 380
10 -787094036 918
8 -787094054 659

34 107 16 102 10 25
*/
