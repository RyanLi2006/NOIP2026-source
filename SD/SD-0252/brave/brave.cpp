#include<bits/stdc++.h>
#define eb emplace_back
#define fi first
#define se second
#define ll long long
#define ull unsigned long long
#define deb cerr<<" "
using namespace std;
#define int long long

const int N=5e5+10;
int Test;
int a[N], p[N];
bitset<N> vis;
int n, m, ans;

inline void Init(){
	ans=0;
}
namespace bf1{
	struct Node{int x, v;};
	list<Node> l;
	void main(int T){
		int op=1, now=0, x=0, tim;
		for(int ID=1; ID<=m; ID++){
//			deb<<ID<<":\n";
			l.clear();
			for(int i=1; i<=n; i++) l.eb(Node{p[i], a[i]});
			op=1;
			cin>>now>>x>>tim;
			auto pos=l.end();
			for(auto it=l.begin(); it!=l.end(); it++){
				if(it->x>x){
					pos=it;
					break;
				}
			}
			if(pos==l.end() || pos->x-x>tim){
				cout<<now<<" ";
				continue;
			}
			tim-=pos->x-x;
			int cnt_turn=0;
			if(pos->v>now){
				op=-1;
				x=pos->x;
				pos=prev(pos);
				cnt_turn++;
			}
			else{
				now+=pos->v;
				x=pos->x;
				op=1;
				pos=l.erase(pos);
				cnt_turn=0;
			}
//			deb<<x<<" "<<now<<"\n";
			while(1){
				if(cnt_turn>2){
					cout<<now<<" ";
					break;
				}
				if(tim==0){
					cout<<now<<" ";
					break;
				}
				if(l.empty()){
					cout<<now<<" ";
					break;
				}
				if(pos==l.end()){
					cout<<now<<" ";
					break;
				}
				int Cost=abs(pos->x-x);
				if(Cost>tim){
					cout<<now<<" ";
					break;
				}
				tim-=Cost;
				if(now>=pos->v){
					cnt_turn=0;
					now+=pos->v;
					x=pos->x;
					auto hyw=pos;
					if(op==1){
						pos=next(pos);
					}
					else pos=prev(pos);
					if(pos==l.end()){
						cout<<now<<" ";
						break;
					}
					l.erase(hyw);
				}
				else{
					cnt_turn++;
					x=pos->x;
					if(op==1) op=-1;
					else op=1;
					if(op==1){
						pos=next(pos);
					}
					else pos=prev(pos);
					if(pos==l.end()){
						cout<<now<<" ";
						break;
					}
				}
//				deb<<x<<" "<<now<<" "<<tim<<"\n";
			}
//			cout<<"\n";
		}
	}
}
void solve(int T){
	cin>>n>>m;
	Init();
	for(int i=1; i<=n; i++) cin>>a[i];
	for(int i=1; i<=n; i++) cin>>p[i];
	if(Test<=9) return bf1::main(T);
}
void fastio(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	fastio();
	int T; cin>>Test>>T;
	for(int i=1; i<=T; i++) solve(i), cout<<"\n";
	return 0;
}
