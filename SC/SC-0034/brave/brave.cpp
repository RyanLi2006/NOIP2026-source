#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
int n,q;
int lg[500010],a[500010],x[500010],X[500010];
int aa[1000010],cnt=0;
int s[500010];
struct node{
	int b,y,r;
}t[500010];
struct ST{
	int A=0;
	int st[1000010][21];
	void init(){
		for(int i=1;i<=20;i++)for(int j=1;j<=n;j++){
		if(A){
		if(j+(1<<(i-1))<=n)st[j][i]=min(st[j][i-1],st[j+(1<<(i-1))][i-1]);
		}else if(j+(1<<(i-1))<=n)st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
		}
	}
	int query(int l,int r){
		int ll=lg[r-l+1];
		if(A)return min(st[l][ll],st[r-(1<<ll)+1][ll]);
		else return max(st[l][ll],st[r-(1<<ll)+1][ll]);
	}
	void clr(){
		for(int i=1;i<=n;i++)st[i][0]=0;
	}
}sa,sb;
int mx=0,mn=1e9;
void to(int &b,int &y,int &tm,int &f,int &ok){
	if(f==1){
		/*
b + s[t-1] - s[j-1] >= a[t]
s[t-1]-a[t] >= s[j-1]-b
还需要计算 y 后面有多少个已经进攻了的 
哦哦，这个就是总数 
		*/
		if(mx){
			tm-=aa[mx]-aa[y];
			if(tm<0)return;
			y=mx;
//			if(mx+1<=n){
//				tm-=aa[mx+1]-aa[y];
//				y=mx+1;
//			}
		}
		int L=lower_bound(x+1,x+n+1,y)-x;
		mn=min(mn,x[L]-1);mx=max(mx,x[L]-1);
//		cout<<"--"<<y<<" "<<x[L]<<' '<<mn<<endl;
		int l=L,r=n;
//		cerr<<"---"<<endl;
		if(l>n||x[l]<y){
			tm=0;
			return;
		}
		if(b<a[L]){
//			cerr<<L<<" "<<b<<" "<<a[L]<<endl;
//			cout<<"---"<<endl;
			tm-=(aa[x[L]]-aa[y]);
			y=x[L];
			f^=1;ok=1;
//			cerr<<tm<<endl;
			return;
		}
//		cerr<<"---"<<endl;
//		cout<<"- "<<aa[y]<<" "<<tm<<' '<<l<<' '<<aa[x[l]]<<endl;
		if(aa[y]+tm<aa[x[l]]){
			tm=0;
			return;
		}
		while(l<r){
//			cerr<<" "<<l<<" "<<r<<'\n';
			int mid=((l+r+1)>>1);
			if(sa.query(L,mid)>=s[L-1]-b)l=mid;
			else r=mid-1;
		}
//		cerr<<"- "<<L<<" "<<l<<endl;
//		cout<<s[L]<<endl;
//		cout<<sa.query(L,L+1)<<" "<<s[L-1]-b+u<<endl;
		if(aa[x[l]]-aa[y]>tm){
			l=upper_bound(X+1,X+n+1,aa[y]+tm)-X-1;
			tm=0;
		}
//		cout<<l<<endl;
//		if(l>n||x[l]<y){return;}
		b=b+s[l]-s[L-1];
//		cout<<s[l]-s[L-1]-u<<endl;
		tm-=aa[x[l]]-aa[y];
		y=x[l];
		
//		cout<<l<<endl; 
		if(l==n){
			tm=0;
			return;
		}
		/*注意*/
		tm-=aa[x[l+1]]-aa[x[l]];
		y=x[l+1];
		f^=1;
		mx=y;
		return;
	}else{
		/*
b + s[j] - s[t] >= a[t]
a[t]+s[t] <= b+s[j]
		*/
//		cout<<mn<<" "<<aa[mn]<<endl;
//		cout<<"* "<<y<<" "<<mn<<" "<<aa[mn]<<endl;
		if(mn!=1e9&&mn<y){
			tm-=aa[y]-aa[mn];
			if(tm<0)return;
			y=mn;
		}
//		cout<<tm<<endl;
		int R=upper_bound(x+1,x+n+1,y)-x-1;
//		cout<<x[3]<<endl;
//		cout<<(lower_bound(x+1,x+n+1,y)-x)<<endl;
//		cout<<y<<" "<<aa[y]<<' '<<R<<endl;
//		cout<<x[5]<<endl;
		int l=1,r=R;
		if(!R){
			tm=0;
			return;
		}
//		cout<<R<<' '<<b<<" "<<a[R]<<endl;
		if(b<a[R]){
			tm-=(aa[y]-aa[x[R]]);
			y=x[R];
			f^=1;ok=1;
			return;
		}
//		cout<<aa[y]<<" "<<aa[x[l]]<<endl;
		if(aa[y]-tm>aa[x[r]]){
			tm=0;
			return;
		}
//		cout<<"---"<<endl;
		while(l<r){
			int mid=((l+r)>>1);
			if(sb.query(mid,R)<=b+s[R])r=mid;
			else l=mid+1;
		}
//		cerr<<l<<" "<<R<<endl;
//		cerr<<aa[y]<<' '<<aa[x[l]]<<" "<<tm<<endl;
		if(aa[y]-aa[x[l]]>tm){
			l=lower_bound(X+1,X+n+1,aa[y]-tm)-X;
			tm=0;
		}
//		cerr<<l<<endl;
		b=b+s[R]-s[l-1];
//		cout<<l<<" "<<R<<endl;
		tm-=aa[y]-aa[x[l]];
		y=x[l];
		if(l==1){
			tm=0;
			return;
		}
		tm-=aa[x[l]]-aa[x[l-1]];
		y=x[l-1];
		f^=1;
		mn=y;
		return;
	}
}
int P;
//struct A{
//	int a,x;
//}p[500010];
//bool cmp(A a,A b){
//	return a.x<b.x;
//}
void solve(){
	cin>>n>>q;
	for(int i=2;i<=n;i++)lg[i]=lg[i/2]+1;
//	for(int i=1;i<=n;i++){
//		cin>>p[i].a;
//	}
//	for(int i=1;i<=n;i++){
//		cin>>p[i].x;
//	}
//	sort(p+1,p+n+1,cmp);
	for(int i=1;i<=n;i++){
		cin>>a[i];
//		a[i]=p[i].a;
//		cout<<i<<endl;
		s[i]=s[i-1]+a[i];
	}
//	cout<<a[n]<<endl;
	sa.A=1;
	for(int i=1;i<=n;i++)sa.st[i][0]=s[i-1]-a[i];
	for(int i=1;i<=n;i++)sb.st[i][0]=s[i]+a[i];
	sa.init(),sb.init();
//	cout<<sa.query(4,5)<<endl;
//	exit(0);
	cnt=0;
	for(int i=1;i<=n;i++){
		cin>>x[i];
//		x[i]=p[i].x;
//		cout<<x[i]<<endl;
		X[i]=x[i];
		aa[++cnt]=x[i];
	}
	for(int i=1;i<=q;i++){
//		cout<<i<<endl;
		cin>>t[i].b>>t[i].y>>t[i].r;
		aa[++cnt]=t[i].y;
	}
//	if(P==45){
//		cerr<<t[1].b<<' '<<t[1].y<<" "<<t[1].r<<endl;
//	}
	sort(aa+1,aa+cnt+1);
	cnt=unique(aa+1,aa+cnt+1)-aa-1;
//	for(int i=1;i<=cnt;i++)cout<<aa[i]<<" ";
//	cout<<endl;
	for(int i=1;i<=n;i++)x[i]=lower_bound(aa+1,aa+cnt+1,x[i])-aa;
	for(int i=1;i<=q;i++)t[i].y=lower_bound(aa+1,aa+cnt+1,t[i].y)-aa;
//	cout<<aa[6]<<' '<<aa[10]<<endl;
	for(int i=1;i<=q;i++){
		int b=t[i].b,y=t[i].y,r=t[i].r,f=1,la=0;
//		cerr<<T<<" "<<i<<'\n';
//		cout<<y<<" "<<b<<" "<<r<<' '<<f<<endl;
		mx=0;
		mn=1e9;
		while(1){
			int ok=0;
			int F=f;
//			cout<<f<<endl;
			to(b,y,r,f,ok);
			f=F^1;
//			cerr<<y<<" "<<aa[y]<<' '<<b<<" "<<r<<' '<<f<<'\n';
//			if(f==0){
//				int o=lower_bound(x+1,x+n+1,y)-x-1;
//				if(o>=1){
////					if(aa[y]<aa[y-1])cerr<<y<<endl;
//					r-=aa[y]-aa[x[o]];
//					y=x[o];
//				}
//			}else{
//				int o=upper_bound(x+1,x+n+1,y)-x;
//				if(o<=n){
//					r-=aa[x[o]]-aa[y];
//					y=x[o];
//				}	
//			}
//			cout<<y<<' '<<aa[y]<<" "<<r<<endl;
			if(ok&&la)break;
			if(r<=0)break;
			if(ok)la=1;
//			cout<<f<<endl;
		}
//		if(i==7)exit(0);
//		cerr<<b<<endl;
		cout<<b<<" \n"[i==q];
	}
//	cout<<'\n';
	for(int i=1;i<=n;i++)a[i]=x[i]=X[i]=s[i]=0;
	sa.clr();sb.clr();
//	if(P==54)exit(0);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
//	freopen("bbb.in","r",stdin);
//	freopen("brave10.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	
	for(P=1;P<=T;P++){
		solve();
	}
	
	return 0;
}
/*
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


0 1
6 6
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000

29 30 30 29 30 31


0 1
6 1
2 2 30 1 1 1
-6 -4 -2 0 2 4
2 -7 1000

6

0 1
6 6
2 2 30 1 1 1
-6 -4 -2 0 2 4
1 -7 1
1 -7 1
1 -7 2
1 -7 1000
1 -7 1000
2 -7 1000
 
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

0 1
6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
26 -5 1000


0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

0 1
6 1
2 2 30 1 1 1
-6 -4 -2 0 2 4
2 -7 1000
 

x y 和时间都很大 坐标肯定要离散化，但是注意两点距离 
发现一个性质，也不算... 
勇者会向右，然后打到不能打，向左，大到不能打，向右 
发现过程中相当于从另一边走来补充能量 
停止就是两个方向都不能走或者时间用完了 
先考虑一个点能走到最右边的点 
先前缀和 a，需要保证 b + s[t-1] - s[j-1] >= a[t] （对于 i~j 的所有 t 
也就是 s[t-1]-a[t] >= s[j-1]-b 
我们需要区间维护这个的最小值，然后二分就可以得到了 
这样是 n^2 log 的，有 36 分 
等等，这样其实是有一些问题的，因为有些怪打过就消失了 
所以左边减去也就是右边加上走过的怪 
其实呢我是感觉这样复杂度是可以证明的... 
比如向右扩展一个，然后左边可行了，这种感觉像是 log 级别的 
写出来竟然攻击力是斐波那契数列！！！ 
1 1 2 3 5 8 13 21 34 55 89
所以最多扩展 45 次！！！ 
但是出题人为什么要这样？一个人写个暴力然后就不小心 AC 了 
反正坑就是每一次要扩展完 
如果这样大概是青到蓝，写写看，希望没有伪 
哦哦，需要注意有时间限制，二分到的点如果时间不够需要到能到的最后一个点 

需要 -1 

崩了，写了 40 分钟才写完，并且没有调 
20 分钟调过小样例 

为什么大样例 TLE 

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


啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊调了半个小时没开 long long 
TLE 解决了，但是 WA 


*/