#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=5e5+5;

int rdc, T, n, q;
ll b, y, r; // 初始攻击力、初始坐标、时间 
int L, R; bool face=1; // 1->right  0->left
ll arr[MAXN];
ll x[MAXN];

/*
放弃 ODT,呜呜呜好想写 ODT 
以 L,R 维护当前自由区间边界对应敌人的下标 
转向时，判断剩余时间是否能达到对向所指的坐标 
	能->转向+减时间+变坐标 
	不能->得到答案坐标 
*/

void getLR();

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	cin >> rdc >> T;
	while(T--){
		cin >> n >> q;
		for(int i=1 ; i<=n ; i++) cin >> arr[i];
		for(int i=1 ; i<=n ; i++) cin >> x[i];
		while(q--){
			cin >> b >> y >> r;
			getLR();
//			cout << "text: " << L << ' ' << R << '\n';
//			continue;
			face=1;
			ll pos=y;
			while(r){
				if(face==0 && L==0) break;
				if(face==1 && R==n+1) break;
				if(L!=0 && R!=n+1 && b<arr[L] && b<arr[R]) break;
				if(face==1){
					if(pos<x[R]){
						if(r<x[R]-pos) break;
						r-=x[R]-pos;
						pos=x[R];
					}
					if(b>=arr[R]){
						b+=arr[R];
						R++;
					}
					else {
						face=0;
					}
				}
				else {
					if(pos>x[L]){
						if(r<pos-x[L]) break;
						r-=pos-x[L];
						pos=x[L];
					}
					if(b>=arr[L]){
						b+=arr[L];
						L--;
					}
					else {
						face=1;
					}
				}
			}
			cout << b;
			if(q!=0) cout << ' ';
//			cout << "text: " << b << '\n';
		}
		cout << '\n';
	}
	
	return 0;
}

void getLR(){
	int l=1, r=n, mid, pos=0;
	if(y<=x[1]){
		L=0; R=1;
		return ;
	}
	if(y>=x[n]){
		L=n; R=n+1;
		return ;
	}
	while(l<=r){
		mid=(l+r)>>1;
		if(x[mid]<=y) pos=mid, l=mid+1;
		else r=mid-1;
	}
	L=pos; R=pos+1;
	return ;
}
