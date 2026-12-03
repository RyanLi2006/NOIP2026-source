#include<iostream>
#include<cstdio>
#include<ctype.h>
//#include<algorithm>
#include<cstring>
#include<deque>
#define N 500005
//#define mod
#define ll long long
#define int ll

using namespace std;
int n, ask, pos[N], d[N], sum[N], atk[N], s, me, t, cnt;

int read(){
	int w = 0, r = 0;
	char c = getchar();
	while (!isdigit(c)) w = (c == '-')?(1):(w), c = getchar();
	while (isdigit(c)) r = (r<<1)+(r<<3)+(c^48), c = getchar();
	return w?-r:r;
}

deque<int> q;

void mian(){
//	init();
	memset(sum, 0, sizeof(sum));
	n = read(), ask = read();
	for(int i = 1; i <= n; i++)atk[i] = read(), sum[i] = sum[i-1] + atk[i];
	for(int i = 1; i <= n; i++)pos[i] = read();
	while(ask--){
		int flag = 0;
		cnt = 0;
		memset(d, 0, sizeof(d));
		me = read(), s = read(), t = read();
		pos[0] = s;
		if(s > pos[n]){cout << me << " "; continue;}
		int mpos = lower_bound(pos+1, pos+n+1, s) - pos;
		for(int i = mpos-1; i >= 1; i--)d[i] = atk[i] - sum[mpos-1] + sum[i];
		for(int i = mpos; i <= n; i++)d[i] = atk[i] - sum[i-1] + sum[mpos-1];
		int l = 0, r = 0, lla = mpos-1, rla = mpos;
		int last_l = 0, last_r = 0, neg = 0;
		t += s - pos[mpos-1];
		while(t > 0 && cnt < n){
			int i;
			for(i = rla; i <= n+1; i++){
				if(i > n)break;
				t -= pos[i]-pos[i-1];
				if(d[i] > me+l || t < 0)break;
				else cnt ++;
			}
			r += sum[i-1] - sum[rla-1];
			if(i > n)break;
			t -= pos[i] - pos[lla+1];
			rla = i;
			for(i = lla; i >= 0; i--){
				if(i < 1)break;
				t -= pos[i+1] - pos[i];
				if(d[i] > me+r || t < 0)break;
				else cnt ++;
			}
			l += sum[lla] - sum[i];
			if(i < 1)break;
			t -= pos[rla-1] - pos[i];
			lla = i;
			if(last_l == l && last_r == r)neg++;
			else last_l = l, last_r = r;
			if(neg > 2)break;
		}
		if(!flag)cout << me + l + r << " ";
	}
	cout << "\n";
}

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int miaomiaomiaomiaomiao = read(), WHY_IS_MULTIPLE_TEST = read();
	while (WHY_IS_MULTIPLE_TEST--)
		mian();
	return 0;
} 


