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
//	file("brave2");
	ios::sync_with_stdio(0);cin.tie(0);
	int tc=1;
	cin>>c>>tc;
	for(int TC=1;TC<=tc;++TC){
		cin>>n>>q;
		up(1,n,i)cin>>a[i],sum[i]=sum[i-1]+a[i];
		up(1,n,i)cin>>x[i];
//		if(TC==94177){
//			cout<<n<<' '<<q<<'\n';
//			up(1,n,i)cout<<a[i]<<" \n"[i==n];
//			up(1,n,i)cout<<x[i]<<" \n"[i==n];
//		}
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
			stk[++top]=i;
		}
//		up(1,n,i)cout<<nxt[i]<<" \n"[i==n];
		while(q--){
			ll b,y,t;cin>>b>>y>>t;//t表示题目中的r，避免和二分变量重名 
//			if(TC==94177)cout<<b<<' '<<y<<' '<<t<<'\n';
			ll l=0,r=n,mid,posl=0,posr=1,dir=-1,ans=b,t_used=0,pos=y;//找到当前位置y左边的那个怪的下标 
			while(l<=r){
				mid=(l+r)/2;
				if(x[mid]<y)posl=mid,l=mid+1;
				else r=mid-1;
			}
			posr=posl+1;
//			cout<<posl<<' '<<posr<<'\n';
			//初始满足posl<pos<posr 
			while(1){
				ans=b+sum[posr-1]-sum[posl];
				if(ans<a[posr]&&ans<a[posl])break;
				dir=-dir;
				if(dir>0){
//					cout<<"go right\n";
					if(ans<a[posr]){//打不过 
//						cout<<"too weak\n";
						if(t_used+x[posr]-pos<=t){
							t_used+=x[posr]-pos;
							pos=x[posr];
//							cout<<"huitou\n";
							continue;							
						}
						else break;
					}
					else{//打得过 
//						cout<<"let's go right\n";
						if(t_used+x[posr]-pos>t){
//							cout<<"TLE "<<pos<<' '<<t_used<<' '<<ans<<'\n';
							break;
						}
						while(b+sum[posr-1]-sum[posl]>=a[posr]){
//							cout<<"posl="<<posl<<" posr="<<posr<<" pos="<<pos<<" t_used="<<t_used<<" ans="<<ans<<'\n';
							if(nxt[posr]==0){
//								cout<<"pos="<<pos<<"  qwq\n";
								ll posx=posl;
								l=0,r=n;
								while(l<=r){
									mid=(l+r)/2;
									if(x[mid]<=pos)posx=mid,l=mid+1;
									else r=mid-1;
								}
								posx++;
//								cout<<"posx= "<<posx<<'\n';
								while(posx<posr){
									if(x[posx]-pos+t_used>t)break;
									else t_used+=x[posx]-pos,ans+=a[posx];
									++posx;
								}
//								bool flag=0;
								up(posr,n,i){
									if(t_used+x[i]-pos>t){
//										cout<<"TLE "<<pos<<' '<<t_used<<' '<<x[i]<<' '<<ans<<'\n';
										break;
									}
									ans+=a[i];
									t_used+=x[i]-pos;
									pos=x[i];
								}
								break;
							}
							if(t_used+x[posr]-pos>t){
//								cout<<"TLE "<<pos<<' '<<t_used<<' '<<ans<<'\n';
								break;
							}
							t_used+=x[posr]-pos;
							pos=x[posr];
							ans+=a[posr];
							posr=nxt[posr];
						}
						if(nxt[posr]==0)break;
					}
				}
				else{
//					cout<<"go left at "<<pos<<"\n";
					if(ans<a[posl]){
//						cout<<"too wwww\n";
						if(t_used+pos-x[posl]<=t){
							t_used+=pos-x[posl];
							pos=x[posl];
							continue;
						}
						else break;
					}
					else{
//						cout<<"let's go left\n";
						if(t_used+pos-x[posl]>t)break;
						while(b+sum[posr-1]-sum[posl]>=a[posl]){
//							cout<<"posl="<<posl<<" posr="<<posr<<" pos="<<pos<<" t_used="<<t_used<<" ans="<<ans<<'\n';
							if(lst[posl]==0){
								ll posx=posr;
								l=0,r=n;
								while(l<=r){
									mid=(l+r)/2;
									if(x[mid]<pos)posx=mid,l=mid+1;
									else r=mid-1;
								}
//								cout<<"posx= "<<posx<<'\n';
								while(posx>posl){
									if(pos-x[posx]+t_used>t)break;
									else t_used+=pos-x[posx],ans+=a[posx];
									++posx;
								}
//								cout<<"qwq\n";
//								bool flag=0;
								for(int i=posl;i;--i){
									if(t_used+pos-x[i]>t){
										break;
									}
									ans+=a[i];
									t_used+=pos-x[i];
									pos=x[i];
								}
								break;
							}
							if(t_used+pos-x[posl]>t){
//								cout<<"hyc\n";
								break;
							}
							t_used+=pos-x[posl];
							pos=x[posl];
							ans+=a[posl];
							posl=lst[posl];
						}
						if(lst[posl]==0){
//							break;
							ll posx=posr;
							l=0,r=n;
							while(l<=r){
								mid=(l+r)/2;
								if(x[mid]<pos)posx=mid,l=mid+1;
								else r=mid-1;
							}
//							cout<<"posx= "<<posx<<'\n';
							while(posx>posl){
								if(pos-x[posx]+t_used>t)break;
								else t_used+=pos-x[posx],ans+=a[posx];
								++posx;
							}
//								cout<<"qwq\n";
//								bool flag=0;
							for(int i=posl;i;--i){
								if(t_used+pos-x[i]>t){
									break;
								}
								ans+=a[i];
								t_used+=pos-x[i];
								pos=x[i];
							}
							break;
						}
					}
				}
//				cout<<pos<<' '<<posl<<' '<<posr<<' '<<ans<<'\n';
			}
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
}
/*
0 1
6 6
2 8 1 1 1 1
-6 -4 -2 0 2 4
1 -1 2
1 -1 3
1 -1 4
1 -1 1000
1 -1 1000
2 -1 1000

0 1
6 6
2 1 30 1 1 1
-6 -4 -2 0 2 4
29 -7 2
29 -7 3
29 -7 4
28 -7 1000
29 -7 1000
30 -7 1000

0 1
6 1
2 1 30 1 1 1
-6 -4 -2 0 2 4
29 -7 3

0 1
6 1
1 11 29 4 12 7
727875438 727875457 727875465 727875471 727875476 727875495
11 727875475 744
*/
