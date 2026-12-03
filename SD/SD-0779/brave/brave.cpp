// freeopen(".in","r",stdio); feropen freopenn feoprn .out
#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
int a[500005],x[500005];
int cnt[500005];
int cha[500005],moni[500005];
int sum[500005];
struct node{
	int statt,y,tim;
	int f,num;
}ask[500005];
bool cmp1(node u,node v){
	return u.statt < v.statt;
}
bool cmp2(node u,node v){
	return u.num < v.num;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
			sum[i] = sum[i-1]+a[i];
			cha[i] = a[i]-sum[i-1];
		}	
		for(int i = 1;i <= n;i++) cin >> x[i];
		x[0] = -9e18;x[n+1] = 9e18;
		if(15 <= c&&c <= 17){
			for(int i = 1;i <= q;i++){
				cin >> ask[i].statt >> ask[i].y >> ask[i].tim;
				ask[i].num = i;ask[i].f = 0;
			}
			sort(ask+1,ask+1+q,cmp1);
			int j = 1;
			for(int i = 1;i <= n;i++){
				while(j <= q&&cha[i] > ask[j].statt) ask[j].f = i,j++;
			}
			for(int i = j;i <= q;i++) ask[i].f = n+1;
//			bool flag = 1;
//			for(int i = 1;i <= q;i++) flag &= ask[i]
			sort(ask+1,ask+1+q,cmp2);
			for(int i = 1;i <= q;i++){
				int maxto = upper_bound(x+1,x+1+n,ask[i].y+ask[i].tim)-x-1;
				cout << sum[min(ask[i].f-1,maxto)]+ask[i].statt;
				if(i != q) cout << " ";
			}
			cout << "\n";
			continue;
		}
		while(q--){
			int statt,y,tim;
			cin >> statt >> y >> tim;
			if(c <= 9){
				int st = 0;
				for(int i = 1;i <= n;i++){
					if(x[i] < y) st = i;
					moni[i] = a[i],cnt[i] = 0;
				}
				st++;
				int to = 1,now = y,att = statt;
				while(tim){
					if(cnt[st] >= 10) break;
					if(tim-abs(x[st]-now) >= 0){
						tim -= abs(x[st]-now);now = x[st];
						if(att < moni[st]) to = -to,cnt[st]++;
						else att += moni[st],moni[st] = 0;
						st += to;
					}else break;
				}
				if(!q) cout << att;
				else cout << att << " ";
			}else if(10 <= c&&c <= 12){
				int st = 0;
				for(int i = 1;i <= n;i++){
					if(x[i] < y) st = i;
					moni[i] = a[i],cnt[i] = 0;
				}
				st++;
				int to = 1,now = y,att = statt;
				while(tim){
					if(cnt[st] >= 10) break;
					if(tim-abs(x[st]-now) >= 0){
						tim -= abs(x[st]-now);now = x[st];
						if(att < moni[st]) to = -to;
						else att += moni[st],moni[st] = 0;
						cnt[st]++;
						st += to;
					}else break;
					if(att >= 30){
						int f;
						if(to == 1){
							f = upper_bound(x+1,x+1+n,now+tim)-x-1;
							att += sum[f]-sum[st-1];
						}else{
							f = lower_bound(x+1,x+1+n,now-tim)-x;
							att += sum[st]-sum[f-1];
						}
//						cout << "gointhere\n";
						break;
					}
				}
				if(!q) cout << att;
				else cout << att << " ";
			}
		}
		cout << "\n";
	}
}/*
0 1
6 1
14 27 29 27 27 8
-359355231 -359355228 -359355225 -359355222 -359355219 -359355216
381395091 -359355215 500234627173195

15 1
6 1
13 67 12 40 13 93
1 2 3 4 5 6
16 0 91
*/
