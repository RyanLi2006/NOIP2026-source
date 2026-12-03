#include<bits/stdc++.h>
using namespace std;

namespace code{
	using ll=long long;
	const ll N=5e5+10;
	const ll inf=1e18;

	ll n,q,c;
	ll a[N],x[N],sm[N];

	int mian(){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sm[i]=sm[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		a[0]=inf;
		a[n+1]=inf;
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
            if(y>x[n]){
                cout<<b<<' ';
                continue;
            }
			ll tim=0;
			ll lpos=lower_bound(x+1,x+n+1,y)-x;ll rpos=lpos-1;
			ll lstpos=y;
			bool d=1;//1 向右 0 向左
			for(int i=1;i<=n;i++){
				if(tim>r){
					break;
				}
				if(c==10||c==11||c==12){
					if(b>30){
						ll timtmp=r-tim;
						if(d){
							ll maxpos=upper_bound(x+1,x+n+1,lstpos+timtmp)-x-1;
							b+=sm[maxpos]-sm[rpos];
							break;
						}
						else{
							ll maxpos=lower_bound(x+1,x+n+1,lstpos-timtmp)-x;
							b+=sm[lpos-1];
							if(maxpos-1>0) b-=sm[maxpos-1];
							break;
						}
					}
				}
				if(d){
                    if(rpos+1>n) break;
                    tim+=x[rpos+1]-lstpos;
                    lstpos=x[rpos+1];

					if(a[rpos+1]<=b){
						if(tim>r){
							break;
						}
						b+=a[rpos+1];
						rpos++;
						lstpos=x[rpos];
					}
					else if(a[lpos-1]<=b){
						tim+=lstpos-x[lpos-1];
						if(tim>r){
							break;
						}
						b+=a[lpos-1];
						lpos--;
						lstpos=x[lpos];
						d=!d;
					}
					else{
						break;
					}
				}
				else{
				    if(lpos-1<1) break;
				    tim+=lstpos-x[lpos-1];
				    lstpos=x[lpos-1];
					if(a[lpos-1]<=b){
						if(tim>r){
							break;
						}
						b+=a[lpos-1];
						lpos--;
						lstpos=x[lpos];
					}
					else if(a[rpos+1]<=b){
						tim+=x[rpos+1]-lstpos;
						if(tim>r){
							break;
						}
						b+=a[rpos+1];
						rpos++;
						lstpos=x[rpos];
						d=!d;
					}
					else{
						break;
					}
				}
				//cout<<lpos<<';'<<rpos<<':'<<b<<'\n';
			}
			cout<<b<<' ';
		}
		cout<<'\n';
		return 0;
	}

	struct que{
		ll b,y,r,id;
	}qu[N];
	inline bool cmp(que x,que y){
		return x.b>y.b;
	}
	ll ans[N];
	int mian2(){
		cin>>n>>q;
		vector<pair<ll,ll> > v;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sm[i]=sm[i-1]+a[i];
			if(sm[i-1]<a[i]){
				v.push_back({-a[i]+sm[i-1],i-1});
			}
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		sort(v.begin(),v.end());

		for(int i=1;i<=q;i++){
			cin>>qu[i].b>>qu[i].y>>qu[i].r;
			qu[i].id=i;
		}
		sort(qu+1,qu+q+1,cmp);


		ll j=0;
		ll minr=inf;
		for(int i=1;i<=q;i++){
			ll posr=upper_bound(x+1,x+n+1,qu[i].r+qu[i].y)-x-1;//posr<=r+y
			while(j<v.size()&&-v[j].first>qu[i].b){
                //cout<<v[j].second<<' ';
				minr=min(minr,v[j].second);
				j++;
			}
			posr=min(posr,minr);
			ans[qu[i].id]=sm[posr]+qu[i].b;
			//ans[qu[i].id]=posr;
			//cout<<posr<<'!';
		}
		for(int i=1;i<=q;i++){
			cout<<ans[i]<<' ';
		}
		cout<<'\n';
		return 0;
	}
	int main(){
	    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
		freopen("brave.in","r",stdin);
		freopen("brave.out","w",stdout);
		ll t;
		cin>>c>>t;
		for(int i=1;i<=t;i++){
			if(c==15||c==16||c==17){
				mian2();
			}
			else mian();
		}
		return 0;
	}
}

int main(){
	code::main();
	return 0;
}
/*

17 1
5 3
1 1 4 1 1
1 2 3 4 5
1 0 2
1 0 4
2 0 4

60 got?
36+12+12

看起来这个东西和转向次数是相关的，这个是 sqrt r 级别 *

r 非常巨大，看起来不可做

做一些前缀和之后看起来会好做  sm_i-sm_j+b

这个东西看起来有一些奇妙单调性？

看起来我们可以维护消除每个位置需要的区间

这个东西会随着询问改变

其中一个端点是知道的

另一个呢？

做下差分?

负数的时候正着走是一定能打的，然后

等下

我们是不是实际上只要找到两个点

它内部的区间和加上初始攻击力

还是没办法扩展就可以了

也就是
b<a_j-(sm_i-sm_j)
b<a_i-(sm_i-sm_j)

当然还需要考虑时间耗尽

看起来还是不太靠谱


*/

