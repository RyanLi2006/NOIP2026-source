#include<iostream>
#include<set>
#include<vector>
#define int long long
using namespace std;

const int N=5e5+5;
const int inf=1e9;

int c,T;
int n,q;
int a[N],x[N];

struct node{
	
	int pos,x;
	
	friend bool operator < (const node&a,const node&b){
		return a.pos<b.pos;
	}
	
	friend bool operator > (const node&a,const node&b){
		return a.pos>b.pos;
	}
	
};

//set<node,greater<node>>stdown;//降序，从右往左
set<node,less<node>>stup;//升序，从左往右
vector<node>stk;
int ct=0;

inline int qry(int stval,int stpos,int uptim){
	int res=0;
	int curval=stval,curpos=stpos,curtim=0;
	bool dir=1;//1 -> 右，0 -> 左
	vector<int>val;
	while(!stk.empty()){
		stup.insert(stk.back());
		stk.pop_back();
	}
	while(1){
//		cout<<"dir:"<<dir<<",curval:"<<curval<<",curtim:"<<curtim<<"\n";
		val.push_back(curval);
		if((int)val.size()>=3){
			int sz=val.size();
			if(val[sz-1]==val[sz-2]){
				return curval;
			}
		}
		if(dir){
			auto it=stup.upper_bound({stpos,inf});
			if(it==stup.end()){
				return curval;
			}
			vector<node>tmp;
			for(;it!=stup.end();++it){
				int dis=it->pos-curpos;
				if(curtim+dis>uptim){
					return curval;
				}
				curtim+=dis,curpos=it->pos;
				if(curval>=it->x){
					curval+=it->x;
					tmp.push_back(*it);
					stk.push_back(*it);
				}else{
					dir=0;
					break ;
				}
			}
			while(!tmp.empty()){
				auto x=tmp.back();
				stup.erase(stup.find(x));
				tmp.pop_back();
			}
		}else{
			auto it=stup.upper_bound({stpos,inf});
			if(it==stup.begin()){
				return curval;
			}
			--it;
			vector<node>tmp;
			for(;;--it){
				int dis=curpos-it->pos;
				if(curtim+dis>uptim){
					return curval;
				}
				curtim+=dis,curpos=it->pos;
				if(curval>=it->x){
					curval+=it->x;
					tmp.push_back(*it);
					stk.push_back(*it);
				}else{
					dir=1;
					break ;
				}
				if(it==stup.begin()){
					break ;
				}
			}
			while(!tmp.empty()){
				auto x=tmp.back();
				stup.erase(stup.find(x));
				tmp.pop_back();
			}
		}
	}
	return res;
}

inline void bf_solve(){
//	if(++ct==8193){
//		cerr<<"n:"<<n<<",q:"<<q<<",a:";
//		for(int i=1;i<=n;++i)cerr<<a[i]<<" ";
//		cerr<<",x:";for(int i=1;i<=n;++i)cerr<<x[i]<<" ";
//		cerr<<"\n";
//	}
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		cout<<qry(b,y,r)<<" ";
//		if(ct==8193)cerr<<"b:"<<b<<",y:"<<y<<",r:"<<r<<" ";
	}
	cout<<"\n";
	return ;
}

inline void work(){
	cin>>n>>q;
	stup.clear(),stk.clear();
	for(int i=1;i<=n;++i){
		cin>>a[i];
	}
	for(int i=1;i<=n;++i){
		cin>>x[i];
		stup.insert({x[i],a[i]});
//		stdown.insert({x[i],a[i]});
	}
	if(n<=2e3&&q<=2e3)return bf_solve(),void();
	return ;
}

signed main(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
//	freopen("brave2.in","r",stdin),freopen("out.txt","w",stdout);
//	freopen("in.txt","r",stdin);//,freopen("brave.out","w",stdout);
//	cout<<"hhhhh\n";
	ios::sync_with_stdio(false);cin.tie(0);
	cin>>c>>T;while(T--)work();
	return 0;
}

/*

0 1
1 6
1
0
1 -1000 999
1 -1000 1000
1 -1001 1000
1 -1000 1000
1 -1000 1000
2 -1000 1000

*/

/*

0 1
6 6
8 30 30 30 30 30
-17 -12 -8 0 9 23
30 12 10
30 12 11
30 12 12
19 12 1000
30 12 1000
31 12 1000

*/

/*

0 1
6 6
2 2 2 2 2 2
-6 -4 -2 0 2 4
2 3 1
2 3 1
2 3 2
1 3 1000
2 3 1000
3 3 1000

1 1 1 1 1 2

*/

/*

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

2 2 2 2 2 3

*/

/*

先考虑模拟一个，当一个方向上已经没有怪，或者两侧都没有能打得过的怪，就不用再走了
那这样剪枝过后的复杂度是什么，每个怪只会被经过 O(1) 次，那就是 O(nq) 的
看起来有 36pts 了？
考虑这个 C 性质，那就是只会往右走，有一个打不过就只能一直往左走
哦，做一个前缀和，然后类二分一下即可，那我会 48pts 了
B 性质到底是干什么用的，好像 AB 性质都没用啊
这个 C 性质看起来比较有启发性，每次我可以 O(logn) 求出当前方向上走到哪个位置会打不过，然后整个的复杂度就是 O(nlogn)
不对，可能很能续，那这是什么复杂度，不懂啊
哦 B 性质是不是就是管这个的，那我可能会 60 了

*/
