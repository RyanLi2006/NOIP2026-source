//THINK TWICE, CODE ONCE
//NEVER FORGET YOUR 143 pts IN NOIP 2025

/*
考虑对于一次挑战，肯定是从出发点 向右 向左 再向右，直到
1. 两边都打不过
2. 到了最左/最右 
3. 时间不够了
每次挑战都是要从某个位置出发 看某一段内的哪个位置的攻击力什么时候会超过玩家攻击+那一段前面元素的攻击总和
那么首先就是只有一个数能作为前缀/后缀最大才有意义吧。
这个 维护一个lst,nxt数组，左/右第一个比他大的。单调栈？
这样 我每次操作都是不停的这么跳+check，单次操作最烂是O(n^2)的。差不多能过9个点吧？
 
*/
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define up(l,r,i) for(int i=(l);i<=(r);++i)
#define pb emplace_back
#define all(x) x.begin(),x.end()

void file(string fl){
	freopen((fl+".in").c_str(),"r",stdin);
	freopen((fl+".out").c_str(),"w",stdout);
}

ll ksm(ll a,ll b,ll p){
    ll ret=1%p;
    while(b){
		if(b&1)ret=ret*a%p;
		a=a*a%p;
		b>>=1;
	}
	return ret;
}

constexpr int N=5e5+7;

ll c,n,q,a[N],x[N],sum[N],lst[N],nxt[N],stk[N],top;

int main(){
	file("brave");
	ios::sync_with_stdio(0);cin.tie(0);
	int tc=1;
	cin>>c>>tc;
	for(int TC=1;TC<=tc;++TC){
		cin>>n>>q;
		up(1,n,i)cin>>a[i],sum[i]=sum[i-1]+a[i];
		up(1,n,i)cin>>x[i];x[n+1]=1e18;x[0]=-1e18;
		top=1,stk[1]=1;
		up(2,n,i){
			while(a[stk[top]]<a[i]&&top>0)--top;
			lst[i]=stk[top];
			stk[++top]=i;
		}
//		up(1,n,i)cout<<lst[i]<<" \n"[i==n];
		top=1,stk[1]=n;
		for(int i=n-1;i;--i){
			while(a[stk[top]]<a[i]&&top>0)--top;
			nxt[i]=stk[top];
//			if(nxt[i]==0)nxt[i]=n+1;
			stk[++top]=i;
		}
		up(1,n,i)if(nxt[i]==0)nxt[i]=n+1;
//		up(1,n,i)cout<<nxt[i]<<" \n"[i==n];
		while(q--){
			ll b,y,t;cin>>b>>y>>t;//t表示题目中的r，避免和二分变量重名 
//			if(TC==99053)cout<<b<<' '<<y<<' '<<t<<'\n';
			ll l=0,r=n,mid,posl=0,posr=1,dir=1,ans=b,pos=y;//找到当前位置y左边的那个怪的下标 
			while(l<=r){
				mid=(l+r)/2;
				if(x[mid]<y)posl=mid,l=mid+1;
				else r=mid-1;
			}
			posr=posl+1;
//			cout<<posl<<' '<<posr<<'\n';
			//初始满足posl<pos<posr 
			if(x[posr]-pos>t){
//				cout<<"TLE "<<ans<<' ';
				cout<<ans<<' ';
				continue;
			}
			t-=x[posr]-pos;
			pos=posr;
			while(1){
				if(ans<a[posr]&&ans<a[posl]){
//					cout<<"in the middle\n";
					break;
				}
//				cout<<"dir="<<dir<<" pos="<<pos<<" posl="<<posl<<" posr="<<posr<<" ans="<<ans<<" t="<<t<<'\n';
				if(dir>0){
					if(posr==n+1){
//						cout<<"debug\n";
						for(;pos<=n&&t>=x[pos+1]-x[pos];pos++){
							ans+=a[pos+1],t-=x[pos+1]-x[pos];
						}
						break;
					}
					if(x[posr]-x[pos]>t){
						break;
					}
					t-=x[posr]-x[pos];
					if(ans<a[posr])pos=posr,dir=-1;
					else ans+=a[posr],a[posr]=0,pos=posr,posr++;
				}
				else{
					if(posl==0){
//						cout<<"debug\n";
						for(;pos&&t>=x[pos]-x[pos-1];pos--)ans+=a[pos-1],t-=x[pos]-x[pos-1];
						break;
					}
					if(x[pos]-x[posl]>t)break;
					t-=x[pos]-x[posl];
//					cout<<"ans="<<ans<<' '<<a[posl]<<"aposl\n";
					if(ans<a[posl])dir=1;
					else ans+=a[posl],a[posl]=0,pos=posl,posl--;
				}
			}
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
}
/*
0 1
6 1
7 23 11 3 19 14
319311922 319311937 319311953 319311963 319311970 319311986
15 319311904 194
*/
