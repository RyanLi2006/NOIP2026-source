#include<bits/stdc++.h>

typedef long long ll;
typedef unsigned long long ull;

#define lique00 0
#define jijijijijijii 1

namespace IO{
	#define CH getchar
	template<typename T>
	inline T read(){
		T x=0,f=1;
		char c=CH();
		while(c<'0'||c>'9'){if(c=='-')f=-1;c=CH();}
		while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^'0'),c=CH();
		return x*f;
	}
	#define PUT putchar
	template<typename T>
	inline void write(T x){
		if(x==0){PUT('0');return;}
		if(x<0){PUT('-');x=-x;}
		int sta[40],top=0;
		while(x)sta[top++]=x%10,x/=10;
		while(top)PUT(sta[--top]+'0');
	} 
	template<typename T>
	inline void print(T x){write(x);PUT('\n');}
	template<typename T>
	inline void out(T x){write(x);PUT(' ');}
} 

using namespace IO;
using namespace std;
const int N=5e5+5;
const int inf=2e9;
ll x[N],y[N];
struct node{
	ll B,Y,R;int id;ll ans;
}op[N];
bool cmp1(node x,node y){return x.B<y.B;}
bool cmp2(node x,node y){return x.id<y.id;}
int n,q; 
ll pre[N];
int v[N]; 
bool solve1(){
	sort(op+1,op+1+q,cmp1);
	int rt=1;
	ll gj=0,ti=0;
	for(int b=1;b<=q;b++){
		ll B=op[b].B,Y=op[b].Y,R=op[b].R;
		int pp=lower_bound(y+1,y+2+n,Y+R)-y; 
		gj+=B-op[b-1].B;
		while(B>=x[rt]&&rt<=n&&ti<=R)B+=x[rt],rt++,pre[rt]=pre[rt-1]+x[rt],v[rt]=b,ti+=op[rt].Y-op[rt-1].Y;
		if(pp<rt)op[b].ans=pre[pp]+B-op[v[pp]].B;
		else op[b].ans=B;
	}
	sort(op+1,op+1+q,cmp2);
	for(int i=1;i<=q;i++)out<ll>(op[i].ans);
	PUT('\n');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read<int>(),t=read<int>();
	while(t--){
		n=read<int>(),q=read<int>();
		//cout<<"a";
		for(int i=1;i<=n;i++)x[i]=read<int>();
		for(int i=1;i<=n;i++)y[i]=read<int>();
		y[n+1]=inf;
//		sort(op+1,op+1+n);
		bool fl=1;
		for(int i=1;i<=q;i++){
			ll B=read<int>(),Y=read<int>(),R=read<ll>();
			op[i]={B,Y,R,i,0};
			if(Y>=y[1])fl=0;
		}
		//sort(op+1,op+1+n,cmp1);
		//if(fl){solve1();continue;} 
		//cout<<"a";
		for(int b=1;b<=q;b++){
			//cout<<"a";
				ll B=op[b].B,Y=op[b].Y,R=op[b].R;
				int pos=lower_bound(y+1,y+2+n,Y)-y;
				ll ti=0;int to=1;int lf=pos-1,rt=pos;
				//cout<<pos<<" ";
				bool fl=0;
				while(ti<=R&&lf>=0&&rt<n+1){
				//	cout<<ti<<" "<<lf<<" "<<rt<<" "<<to<<" ";
					ti+=abs(y[pos]-Y);
					Y=y[pos];
					if(ti>R)break;
					if(B>=x[pos]){
						fl=0;
						B+=x[pos];
						if(to==1)pos++,rt++;
						else if(to==-1)pos--,lf--;
					}
					else {
						//cout<<"b";
						if(fl==1)break;
						fl=1;
						if(to==1)pos=lf,to=-1;
						else if(to==-1)pos=rt,to=1;
					}
					//cout<<B<<"\n";
					
				}
				out<ll>(B);
			}
		PUT('\n');
	}
	return lique00;
}
