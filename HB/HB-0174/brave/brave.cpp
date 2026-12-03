#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn = 5e5+3;
struct node{
	int val,type,rem,p;
};
struct nde{
	int val,pos,rem;
}brr[maxn];
typedef pair<int,int> pii;
int c,t,n,q,x[maxn],arr[maxn],tot;
node solve(int pos,int st,int val){
	int xni = pos+1;
	int idx = lower_bound(x+1,x+n+1,xni)-x;
	int l = 1,r = n,ans = 0;
	while(l <= r){
		int mid = (l+r) >> 1;
		if(x[mid]-pos <= st) l = mid+1,ans = mid;
		else r = mid-1; 
	}
	if(ans == 0){
		return {0,0,0,0};
	}
	int res = 0;
	for(int i = idx;i <= ans;i++){
		if(val >= arr[i]){
			val += arr[i];
			arr[i] = 0;
		}else{
			res = i;
			break;
		}
	}
	if(res == 0){
		return {val,0,st,x[ans]};
	}else{
		int tmp1 = x[res]-pos;
		int tmp2 = st-tmp1;
		return {val,1,tmp2,x[res]};
	}
}
node solve2(int pos,int st,int val){
	int l = 1,r = n,ans = 0;
	int xni = pos-1;
	while(l <= r){
		int mid = (l+r) >> 1;
		if(x[mid] <= xni) l = mid+1,ans = mid;
		else r = mid-1;
	}
	if(ans == 0){
		return {0,0,0,0};
	}
	int sp = pos-st;
	int idx = lower_bound(x+1,x+n+1,sp)-x;
	int res = 0;
	for(int i = ans;i >= idx;i--){
		if(val >= arr[i]){
			val += arr[i];
			arr[i] = 0;
		}else{
			res = i;
			break;
		}
	}
	if(res == 0){
		return {val,0,st,x[ans]};
	}else{
		int tmp1 = pos-x[res];
		int tmp2 = st-tmp1;
		return {val,1,tmp2,x[res]};
	}
}
void solu1(){
	for(int i = 1;i <= tot;i++){
		int val = brr[i].val;
		int pos = brr[i].pos;
		int time = brr[i].rem;
		int ty = 1;
		while(true){
			if(ty == 1){
				node tmp = solve(pos,time,val);
				if(tmp.type == 0){
					cout << tmp.val << ' ';
					break;
				}else{
					ty = 1-ty;
					time = tmp.rem;
					pos = tmp.p;
					val = tmp.val;
				}
			}else if(ty == 0){
				node tmp = solve2(pos,time,val);
				if(tmp.type == 0){
					cout << tmp.val << ' ';
					break;
				}else{
					ty = 1-ty;
					time = tmp.rem;
					pos = tmp.p;
					val = tmp.val;
				}
			}
			if(time <= 0){
				cout << val << ' ';
				break;
			}
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1;i <= n;i++){
			cin >> arr[i];
		} 
		for(int i = 1;i <= n;i++){
			cin >> x[i];
		} 
		sort(x+1,x+n+1);
		int book1 = 0;
		while(q--){
			tot++;
			cin >> brr[tot].val >> brr[tot].pos >> brr[tot].rem;
			if(brr[tot].rem > 1000){
				book1 = 1;
			}
		}
		if(!book1){
			solu1();
		}
	}
	return 0;
}