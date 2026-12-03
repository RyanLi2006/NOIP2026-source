#include<bits/stdc++.h>
using namespace std;
#define int long long
namespace io{
	const int f=1<<20;
	char ib[f],ob[f],*dt,*fn,*op=ob;
	#define gh() ((dt==fn&&(fn=(dt=ib)+fread(ib,1,f,stdin))),(dt==fn)?EOF:*dt++)
	inline int read(){//-1e18~1e18
//		int wf;
//		cin>>wf;
//		return wf;
		int x=0,ch=gh(),pd=0;
		for(;ch<'0'||ch>'9';ch=gh()){if(ch=='-'){pd=1;}}
		for(;ch>='0'&&ch<='9';ch=gh()){x=x*10+ch-'0';}
		return (pd)?-x:x;
	}
	void flush(){
		fwrite(ob,1,op-ob,stdout);
		op=ob;
	}
	inline void write(int x){//-1e18~1e18
//		cout<<x<<" ";
//		return ;
		int k=0;
		static char s[100];
		if(x<0){*op++='-',x=-x;}
		if(x==0){s[++k]='0';}
		while(x){
			s[++k]=x%10+'0';
			x/=10;
		}
		while(k){*op++=s[k--];}
		*op++=' ';
		if(op-ob>=f-32){flush();}
	}
}
const int maxn=5e5+5;
int n,q,a[maxn],x[maxn];
int prea[maxn];//维护区间ai和
int st[22][maxn];//维护区间最大ai
inline int cx(int lt,int rt){
	if(lt>rt){return -1;}//
	int k=__lg(rt-lt+1);
	return max(st[k][lt],st[k][rt-(1<<k)+1]);
}
int query1(int x,int lt,int rt,int id,int w){//查询区间id~n以id为开头，以w为攻击力最远能走到的下标是哪里
//	cout<<x<<" "<<lt<<" "<<rt<<" "<<id<<' '<<w<<" query1\n";
	if(rt<id){return id-1;}
	if(lt==rt){return (w>=a[lt])?rt:id-1;}
	int mid=(lt+rt)>>1;
	if(id>mid){return query1(x<<1^1,mid+1,rt,id,w);}
	int wf=prea[mid]-prea[max(id,lt)-1];
	//if(lt==4&&mid==5){
	//	cout<<w<<" "<<cx(max(id,lt),mid)<<" query1 fff \n";
	//}
	if(cx(max(id,lt),mid)<=w){return max(mid,query1(x<<1^1,mid+1,rt,id,w+wf));}
	int p=query1(x<<1,lt,mid,id,w);
	if(p<mid){return p;}
	return max(mid,query1(x<<1^1,mid+1,rt,id,w+wf));
}
//int tot=0;
int query2(int x,int lt,int rt,int id,int w){//查询区间1~id以id为开头，以w为攻击力最远能走到的下标是哪里
//	cout<<x<<" "<<lt<<" "<<rt<<" "<<id<<' '<<w<<" query2\n";
//	tot++;
//	if(tot>=20){return 114514;}
	if(lt>id){return id+1;}
	if(lt==rt){return (w>=a[lt])?lt:id+1;}
	int mid=(lt+rt)>>1;
	if(id<=mid){return query2(x<<1,lt,mid,id,w);}
	int wf=prea[min(id,rt)]-prea[mid];
	if(cx(mid+1,min(id,rt))<=w){return min(mid+1,query2(x<<1,lt,mid,id,w+wf));}
	int p=query2(x<<1^1,mid+1,rt,id,w);
	if(p>mid+1){return p;}
	return min(mid+1,query2(x<<1,lt,mid,id,w+wf));
}
int _w[maxn],_wz[maxn],_t[maxn];
void dd(){
	n=io::read(),q=io::read();
	for(int i=1;i<=n;i++){prea[i]=prea[i-1]+(st[0][i]=a[i]=io::read());}
	x[0]=-2e18,x[n+1]=2e18;
	for(int i=1;i<=n;i++){x[i]=io::read();}
	int k=__lg(n);
	for(int i=1;i<=k;i++){for(int j=1,lim=n-(1<<i)+1;j<=lim;j++){st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);}}
//	cout<<st[1][4]<<" "<<cx(4,5)<<" cx 4 5\n";
	for(int i=1;i<=q;i++){
	//	cout<<i<<" =================================i\n";
	_w[i]=io::read(),_wz[i]=io::read(),_t[i]=io::read();
		int w=_w[i],wz=_wz[i],t=_t[i],op=0;//op=0表示向右 op=1表示向左
		int r=lower_bound(x+1,x+n+1,wz)-x-1,l=r+1,sycl=0,sycr=0,sycfl=0,sycfr=0;//[l,r]
		while(t>0){
		//	cout<<l<<' '<<r<<" "<<op<<" "<<w<<" "<<wz<<' '<<t<<" ??? qu \n";
			if(op==0){
				int pos=query1(1,1,n,r+1,w);
				int pf=upper_bound(x,x+n+2,wz+t)-x-1;//这个位置我可以走到
				pf=min(pf,pos);
		//		cout<<pos<<" "<<pf<<" pos pf 1\n";
				int wt=x[pf+1]-wz;
				w+=prea[pf]-prea[r];
				wz=x[pf+1];
				r=pf;
				t-=wt;
				op^=1;
			}
			else{
			//	cout<<l<<" "<<w<<" +++++++++\n";
				int pos=query2(1,1,n,l-1,w);
			//	cout<<" ========\n";
				int pf=lower_bound(x,x+n+2,wz-t)-x;//这个位置我可以走到
				pf=max(pf,pos);
			//	cout<<pos<<" "<<pf<<" pos pf 2\n";
				int wt=wz-x[pf-1];
				w+=prea[l-1]-prea[pf-1];
				wz=x[pf-1];
				l=pf;
				t-=wt;
				op^=1;
			}
			if(sycfl==l&&r==sycfr){break;}
			sycfl=sycl,sycfr=sycr;
			sycl=l,sycr=r;
		}
		io::write(w);
	}
	*io::op++='\n';
	//cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	io::read();
	int t=io::read();
	for(int i=1;i<=t;i++){
		dd();
		/*
		if(i==72){
			cout<<n<<" "<<q<<"\n";
			for(int i=1;i<=n;i++){cout<<a[i]<<" ";}cout<<"\n";
			for(int i=1;i<=n;i++){cout<<x[i]<<" ";}cout<<"\n";
			for(int i=1;i<=q;i++){
				cout<<_w[i]<<" "<<_wz[i]<<" "<<_t[i]<<" \n";
			}
		}
		*/
	}
	io::flush();
	return 0;
}
/*
思路 预计思考到10:40
* 1.考虑n,q<=2000的暴力 考虑模拟 最终一定是在一些怪物中 来回绕 或者 直接走过 或者 时间较小 36分
* 2.注意到一开始我不够后面我够了，且我还要加这个东西 这样子一次我的攻击力直接至少翻倍 于是这样子的次数最多只有log(v)次 我直接暴力跳就行了 我直接维护三个东西l~r我已解决怪物的区间 w我的攻击力 t剩余时间 然后线段树 O(qlognlogv) 76~100分
* 3.会死循环的判断就是一个位置撞两次
* 4.线段树维护区间最大值区间 前缀和维护区间怪物和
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
 
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000

0 1
2 1
1 5
-1 10
1 -1000 1001

6 6
30 2 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 14 
1 -1 15 
1 -1 16 
1 -1 1000 
1 -1 1000 
2 -1 1000 

6 7 7 8 8 6
* 
0 1
6 1
30 2 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 14 
*/
