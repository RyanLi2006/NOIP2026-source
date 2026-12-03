// SN-0028 王浩澜 西安交通大学附属中学 
#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,s,l[500005],r[500005],nr,nl,L,R,d,fa[500005],cnt[500005];
struct M{
	bool l;
	long long a,x;
};
M a[500005];
bool cmp(M x,M y){
	return x.x<=y.x;
}
int getright(int x){
	int l=0,r=n+1,mid,ans;
	while(l<=r){
		mid=l+r>>1;
		if(a[mid].x>=x){
			ans=mid;
			r=mid-1;
		}
		else{
			l=mid+1;
		}
	}
	return ans;
}
int getleft(int x){
	int l=0,r=n+1,mid,ans;
	while(l<=r){
		mid=l+r>>1;
		if(a[mid].x<=x){
			ans=mid;
			l=mid+1;
		}
		else{
			r=mid-1;
		}
	}
	return ans;
}
int find(int x){
	return (fa[x]==x?x:fa[x]=find(fa[x]));
}
void merge(int x,int y){
	int fx=find(x),fy=find(y);
	if(fx!=fy){
		l[fx]=min(l[fx],l[fy]);
		r[fx]=max(r[fx],r[fy]);
		fa[fy]=fx;
	}
}
void moveleft();

void moveright(){
	while(!a[nr].l)
		nr=r[find(nr)];
	if(nr==n+1)
		return;
	s-=a[nr].x-y;
	y=a[nr].x;
	if(s<0)
		return;
	if(b>=a[nr].a){
//		cout<<"--w"<<" x"<<y<<" b"<<b<<" t"<<s<<endl;
		b+=a[nr].a;
		a[nr].l=0;
		if(a[nr-1].l==0)
			merge(nr,nr-1);
		if(a[nr+1].l==0)
			merge(nr,nr+1);
		moveright();
	}
	else{
//		cout<<"--l"<<" x"<<y<<" b"<<b<<" t"<<s<<endl;
		if(b<a[nl].a)
			return;
//		cnt[nr]++;
//		if(cnt[nl]){
//			cnt[nr]=cnt[nl]=0;
//			return;
//		}
		moveleft();
	}
}
void moveleft(){
	while(!a[nl].l)
		nl=l[find(nl)];
	if(nl==0)
		return;
	s-=y-a[nl].x;
	y=a[nl].x;
	if(s<0)
		return;
	if(b>=a[nl].a){
//		cout<<"--w"<<" x"<<y<<" b"<<b<<" t"<<s<<endl;
		b+=a[nl].a;
		a[nl].l=0;
		if(a[nl-1].l==0)
			merge(nl,nl-1);
		if(a[nl+1].l==0)
			merge(nl,nl+1);
		moveleft();
	}
	else{
//		cout<<"--l"<<" x"<<y<<" b"<<b<<" t"<<s<<endl;
		if(b<a[nr].a)
			return;
//		cnt[nl]++;
//		if(cnt[nr]){
//			cnt[nl]=cnt[nr]=0;
//			return;
//		}
		moveright();
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); 
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		l[0]=0,r[n+1]=n+1,a[0].l=a[n+1].l=1;
		a[0].x=-1e9-1,a[n+1].x=1e9+1;
		for(int i=1;i<=n;i++)
			cin>>a[i].a;
		for(int i=1;i<=n;i++)
			cin>>a[i].x;
		sort(a+1,a+n+1,cmp);
		L=a[1].x,R=a[n].x;
		while(q--){
			for(int i=1;i<=n;i++)
				l[i]=i-1,r[i]=i+1,a[i].l=1,fa[i]=i;
			cin>>b>>y>>s;
			nr=getright(y);
			nl=getleft(y);
			moveright();
			cout<<b<<" ";
//			cout<<endl;
		}
		cout<<"\n";
	}
	return 0;
}
/*
设N,Q分别为单个测试点内所有测试数据的n,q的和。对于所有测试数据，均有：
?0≤c≤25，1≤t≤105；
?1≤n,q≤5×105，N,Q≤6×105；
?对于所有i(1≤i≤n)，均有1≤ai≤109；
??109≤x1<x2<···<xn≤109；
?对于所有j (1≤j≤q)，均有1≤bj≤109，|yj|≤109，1≤rj≤1015，且
yj ?∈{x1,...,xn}。
测试点编号n,q≤ N,Q≤特殊性质
1 4 20 A 2 6 6×105
 3 B
 4,5 100 500 A 6 2000 104
 7～9无
10～12 5×104 105
 B
 13,14无
15～17
 2×105 4×105
 C
 18,19 D
 20～22无23～25 5×105 6×105
特殊性质A：对于所有j(1≤j≤q)，均有rj≤1000。
特殊性质B：对于所有i(1≤i≤n)，均有ai≤30。
特殊性质C：对于所有j(1≤j≤q)，均有yj<x1。
特殊性质D：所有挑战的出发坐标均相同，即y1=y2=···=yq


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


6 7 7 8 8 6

4 4 4 4 4 6 
*/
