#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;

int cc,t;
int n,q;
int a[N];
int dis[N];
int prex[N],sufx[N];
int pre[N],suf[N];

namespace Flower{
	inline int read(){
		int x=0,f=1;char c=getchar();
		while (c<'0'||c>'9') {if (c=='-') f=-1;c=getchar();}
		while (c>='0'&&c<='9') {x=x*10+c-'0';c=getchar();}
		return x*f;
	}
	
	inline void write(int x){
		if (x<0) {putchar('-');x=-x;}
		if (x>9) write(x/10);
		putchar(x%10+'0');
		return ;
	}
}using namespace Flower;

inline int calc1(int x,int ls,int rs){
	int nl=ls,nr=rs;
	int lst=-1;
	while (nl<=nr){
		int l=nl,r=nr,pos=nr+1;
		while (l<=r){
			int mid=(l+r)>>1;
			if (pre[mid]+prex[ls-1]>x)
				r=mid-1,pos=mid;
			else
				l=mid+1;
		}
//		cout <<"check_calc1:: "<<nl<<" "<<nr<<" "<<pos<<endl;
		if (pos==lst||pos==ls)
			return pos;
		if (pos==nr+1)
			nr=((nl+nr)>>1)-1;
		else
			nr=pos-1;
		lst=pos;
	}
	return rs+1;
}

inline int calc2(int x,int ls,int rs){
	int nl=ls,nr=rs;
	int lst=-1;
	while (nl<=nr){
		int l=nl,r=nr,pos=nl-1;
		while (l<=r){
			int mid=(l+r)>>1;
			if (suf[mid]+sufx[rs+1]>x)
				l=mid+1,pos=mid;
			else
				r=mid-1;
		}
//		cout <<"check_calc2:: "<<nl<<" "<<nr<<" "<<pos<<endl;
		if (pos==lst||pos==rs)
			return pos;
		if (pos==nl-1)
			nl=((nr+nl)>>1)+1;
		else
			nl=pos+1;
		lst=pos;
	}
	return ls-1;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cc=read(),t=read();
	while (t--){
		n=read(),q=read();
		for (int i=0;i<=n+1;i++){
			a[i]=dis[i]=0;
			pre[i]=suf[i]=0;
			prex[i]=sufx[i]=0;
		}
		for (int i=1;i<=n;i++)
			a[i]=read();
		for (int i=1;i<=n;i++)
			dis[i]=read();
		a[n+1]=1e9;
		a[0]=1e9;
		dis[n+1]=1e9;
		dis[0]=-1e9;
		for (int i=1;i<=n;i++){
			prex[i]=prex[i-1]+a[i];
			pre[i]=a[i]-prex[i-1];
		}
		for (int i=n;i>=1;i--){
			sufx[i]=sufx[i+1]+a[i];
			suf[i]=a[i]-sufx[i+1];
		}
		while (q--){
			int b=read(),y=read(),tim=read();
			int now=0;//现在用过的时间
			int d=y;//现在在哪个位置
			int tmpl=1,tmpr=n,pos=n;
			while (tmpl<=tmpr){
				int mid=(tmpl+tmpr)>>1;
				if (dis[mid]<=y)
					tmpl=mid+1;
				else
					tmpr=mid-1,pos=mid;
			}
			int l=pos-1,r=pos;//左右分别扩展到哪了
			int lst_l=l,lst_r=r;
			while (now<tim&&(l>=1||r<=n)){
//				cout <<"check:: "<<l<<" "<<r<<endl;
				while (r<=n&&d<=dis[r]){
//					cout <<"check:: "<<abs(dis[r]-d)<<" "<<tim-now<<endl;
					if (abs(dis[r]-d)>tim-now){
						now=tim;
						break;
					}
					if (a[r]<=b){
						b+=a[r];
						now+=abs(dis[r]-d);
						d=dis[r];
						r++;
						if (r>n)
							d++;
					}
					else{
						now+=abs(dis[r]-d);
						d=dis[r];
						break;
					}
				}
//				cout <<"check:: "<<l<<" "<<r<<" "<<now<<" "<<d<<endl;
				if (now==tim||d>dis[n])
					break;
				
				while (l>=1&&d>=dis[l]){
//					cout <<"check:: "<<abs(dis[r]-d)<<" "<<tim-now<<endl;
					if (abs(dis[l]-d)>tim-now){
						now=tim;
						break;
					}
					if (a[l]<=b){
						b+=a[l];
						now+=abs(dis[l]-d);
						d=dis[l];
						l--;
						if (l<1)
							d--;
					}
					else{
						now+=abs(dis[l]-d);
						d=dis[l];
						break;
					}
				}
				if (tim==now||d<dis[1])
					break;
				if (lst_l==l&&lst_r==r)
					break;
				lst_l=l,lst_r=r;
//				cout <<endl;
			}
			write(b),printf(" ");
//			write(b),puts("");
		}
		puts("");
	}
	return 0;
}

/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100
*/