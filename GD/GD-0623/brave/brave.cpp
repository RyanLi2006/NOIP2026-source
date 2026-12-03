#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 6e5+10; 
int n,q;
int ans;
struct node{
	int x,a;
}mon[N];
bool cmp(node a,node b){
	return a.x < b.x; 
}

int T[N],mp[N];
int lowbit(int x){
	return x&-x;
}
void change(int a,int v){
	for(int i = a;i <= n;i += lowbit(i))T[i] += v;
}
int query(int a){
	int res = 0;
	for(int i = a;i > 0;i -= lowbit(i))res += T[i];
	return res;
}
int querylr(int l,int r){
	return query(r)-query(l-1);
}

int c,t;
int bn(int t){
	int l = 1,r = n;
	while(l<r){
		int mid = (l+r)/2;
		if(mon[mid].x<t){
			l = mid+1;
		}
		else{
			r = mid;
		}
	}
	return l;
}


int solve(int b,int y,int r){
	bool lr = 1;//1> 0<
	ans = b;
	if(y>mon[n].x)return b;
	int tl = bn(y)-1,tr = y,lst = y;
	if(mon[bn(y)].x-lst > r){
		return ans;
	}
	if(mon[bn(y)].x-lst == r){
		if(b >= mon[bn(y)].a)return b+mon[bn(y)].a;
		else return b;
	}
	tr = bn(y);
	int cnt = 0;
	while(r){
		if(lr){
			int cs = 0;
			while(cs+mon[tr].x-lst<=r&&ans >= mon[tr].a){
				cs += mon[tr].x-lst;
				lst = mon[tr].x;
				ans += mon[tr].a;
				tr++;
				if(tr>n)return ans;
			}
			if(cs+mon[tr].x-lst<=r){
				r-=mon[tr].x-lst;
				lst = mon[tr].x;
			}
			if(cs == 0)cnt++;
			else cnt--;
			if(cnt >= 3)break;
			r-=cs;
			//cout << "r"<<r<<"lst"<<lst<<"a"<<ans<<'\n';
			lr = 0;
		}
		else{
			int cs = 0;
			while(cs+lst-mon[tl].x<=r&&ans >= mon[tl].a){
				cs += lst-mon[tl].x;
				lst = mon[tl].x;
				ans += mon[tl].a;
				tl--;
				if(tl<0)return ans;
			}
			if(cs == 0)cnt++;
			else cnt--;
			if(cnt >= 3)break;
			//cout << "r"<<r<<"lst"<<lst<<'\n';
			lr = 1;
		}
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1;i <= n;i ++){
			cin >> mon[i].a;
		}
		for(int i = 1;i <= n;i ++){
			cin >> mon[i].x;
		}
		sort(mon+1,mon+1+n,cmp);
		for(int i = 1;i <= n;i ++){
			T[i] = 0;
		}
		for(int i = 1;i <= n;i ++){
			change(i,mon[i].a);
			mp[mon[i].x] = i;
		}
		for(int i = 1;i <= q;i ++){
			int b,y,r;
			cin >> b >> y >> r;
			cout << solve(b,y,r)<<' ';
		}
		cout <<'\n';
	}
	return 0;
} 
/*
0 1
4 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

*/
