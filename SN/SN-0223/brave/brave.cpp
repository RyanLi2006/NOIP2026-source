#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1000005;
//bool aaa;
int c,t,n,q,a[N],x[N],gy=0,sum[N],gunmu[N],maxn[N];
int abss(int x){
	if(x < 0)
		return -x;
	return x;
}
int read(){
	int ans = 0,f=1;
	char s;
	s = getchar();
	while(s < '0' || s > '9'){
		if(s == '-')
			f = 0;
		s = getchar();
	}
	while(s >= '0' && s <= '9'){
		ans = ans*10+(s-'0');
		s = getchar();
	}
	if(f)
		return ans;
	return -ans;
}
//bool bbb;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	system("fc brave.out brave5.ans");
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	c = read();
	t = read();
	while(t--){
		n = read();
		q = read();
//		int ph = log2(n);
		sum[0] = 0;
		maxn[0] = -1145141919810;
		for(int i = 1;i <= n;++i){
			a[i] = read();
			sum[i] = sum[i-1]+a[i];
			gunmu[i] = a[i]-sum[i-1];
			maxn[i] = max(maxn[i-1],gunmu[i]);
		}
		for(int i = 1;i <= n;++i)
			x[i] = read();
		for(int oo = q;oo > 0;--oo){
			int b,y,r;
			b = read();y = read();r = read();
			if(c >= 15 && c <= 17){
				int nwid = upper_bound(maxn+1,maxn+n+1,b)-maxn-1;
				int nwid2 = upper_bound(x+1,x+n+1,r+y)-x-1;
				b += sum[min(nwid,nwid2)];
				cout << b;
				if(oo != 1)
					cout << ' ';
				continue;
			}
			int fx = 1,nw=y,id = lower_bound(x+1,x+n+1,y)-x;
//			cnt += ph;
//			if(gy){
//				cout << "勇者再次踏上轮回……\n";
//				cout << "进军点位：" << id << '\n';
//				cout << "要进军方向：" << fx << '\n';
//				cout << "当前位置：" << nw << '\n';
//				cout << "出击！\n"; 
//			}
			int lst = id-1,byy=0,ii=0;
			for(int i = id;r-abss(x[i]-nw) >= 0 && i <= n && i >= 1;){
//				cnt++;
				if(byy >= 2)
					break;
				if(c >= 10 && c <= 12 && b >= 30){
					ii = i;
					break;
				}
//				if(gy)
//					cout << "遇到格调 " << i << "，对方武力值：" << a[i] << '\n';
				if(b >= a[i]){
					byy = 0;
					b += a[i];
					r -= abss(x[i]-nw);
					nw = x[i];
					i += fx;
//					if(gy){
//						cout << "关关难过关关过！\n";
//						cout << "吸取技术：" << b << '\n';
//						cout << "要进军方向：" << fx << '\n';
//						cout << "当前位置：" << nw << '\n';
//						cout << "怀表剩余时间：" << r << '\n';
//						cout << "出击！\n"; 
//					}
				}
				else{
					r -= (abss(x[i]-nw));
					nw = x[i];
					r -= (abss(nw-x[lst])-1);
					nw = x[lst]+fx;
					fx = -fx;
					int u = i;
					i = lst;
					lst = u;
//					swap(i,lst);
					byy++;
//					if(gy){
//						cout << "败兵必胜！\n";
//						cout << "要进军方向：" << fx << '\n';
//						cout << "当前位置：" << nw << '\n';
//						cout << "怀表剩余时间：" << r << '\n';
//						cout << "出击！\n"; 
//					}
				}
			}
			if(c >= 10 && c <= 12 && b >= 30 && ii){
//				cout << "斩杀线\n";
				if(fx == 1){
					int mo = r+nw;
					int nwid = upper_bound(x+1,x+n+1,mo)-x-1;
//					cout << nwid << ' ' << ii << '\n';
					b += (sum[nwid]-sum[ii-1]);
				}
				else{
					int mo = nw-r;
					int nwid = lower_bound(x+1,x+n+1,mo)-x;
					b += (sum[ii]-sum[nwid-1]);
				}
			}
			cout << b;
			if(oo != 1)
				cout << ' ';
		}
		cout << '\n';
	}
//	cout << cnt << '\n';
//	cout << "Memory:" << (double)(&aaa-&bbb)/1024.0/1024.0 << " Mb\n";
	return 0;
}
/*
10 1
6 6
3 12 1 29 4 30
-84681720 -84681717 -84681714 -84681711 -84681708 -84681705
27 -84681712 1
27 -84681712 1
27 -84681712 2
27 -84681712 1000000000000000
7 -84681721 72932142783081
268305798 -84681704 991460744311482

27 27 27 43 10 268305798

10 1
6 6
19 18 9 15 22 16
-273529667 -273529664 -273529661 -273529658 -273529655 -273529652
24 -273529665 3
24 -273529665 4
24 -273529665 5
24 -273529665 1000000000000000
7 -273529668 692037645699335
935124581 -273529651 499984989277646

42 51 51 104 7 935124581



10 1
3 6
2 2 2
999999976 999999983 999999990
24 -1000000000 1999999990
24 -1000000000 1999999991
24 -1000000000 2147483647
24 -1000000000 2147483648
24 -1000000000 2147483649
24 -1000000000 1000000000000000


10 1
6 6
5 6 8 5 7 1
-6 -4 -2 0 2 4
4 1 1
4 1 2
4 1 3
4 1 4
4 1 1000
4 1 1001




0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

27 27 27 27 28 29



0 1
6 6
1 30 8 1 1 1
-6 -4 -2 0 2 4
20 -5 2
20 -5 3
20 -5 4
19 -5 1000
20 -5 1000
21 -5 1000

20 21 21 20 21 22

froepen
Just do it!
luogu id:Flynewcat
*/
