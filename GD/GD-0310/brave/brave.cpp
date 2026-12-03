#include <bits/stdc++.h>
using namespace std;

#define int long long
#define gc getchar
#define pc putchar
#define _rep(i,a,b) for(int i=(a);i<=(b);++i)
#define _reps(i,a,b,c) for(int i=(a);i<=(b);c)
#define _rrep(i,a,b) for(int i=(a);i>=(b);--i)
#define _rreps(i,a,b,c) for(int i=(a);i>=(b);c)
#define pint pair<int,int>
#define mp make_pair
#define fst first
#define snd second
#define FRR(file) freopen(file,"r",stdin)
#define FRW(file) freopen(file,"w",stdout)
#define pb push_back

int in(){
	char a=getchar();int k=0,kk=1;
	while(!isdigit(a)){if(a=='-') kk=-1;a=getchar();}
	while(isdigit(a)){k=k*10+a-'0',a=getchar();}
	return k*kk;
}
void out(int x){
	if(x<0) pc('-'),x=-x;
	if(x>9) out(x/10);
	pc('0'+x%10);
}
const int N = 2e3 + 5;
int c,T,n,q,a[N],x[N],b,y,r,f[N][N],f1[N][N],pr[N];
int find(int L,int tmp,int now){
	int l = 1, r1 = L, re = -1;
	while(l<=r1){
//		cout << "l = " << l << " r = " << r1 << endl;
		int m = (l+r1)>>1;
		if(now-x[m]<=tmp){
			re = m, r1 = m-1;
		}else{
			l = m + 1;
		}
	}
	return re;
}
void work(){
	n=in(),q=in();
	_rep(i,1,n) a[i] = in(), pr[i] = pr[i-1]+a[i];
	_rep(i,1,n) x[i] = in();
	_rep(i,1,n){
		f[i][i-1] = 0;
		int sum = 0;
		_rep(j,i,n){
			f[i][j] = max(f[i][j-1],a[j]-sum);
			sum += a[j];
		}
		sum = 0;
		f1[i][i+1] = 0;
		_rrep(j,i,1){
			f1[i][j] = max(f1[i][j+1],a[j]-sum);
			sum += a[j];
		}
		reverse(f1[i]+1,f1[i]+1+i);
	}
//	_rep(i,1,n){
//		cout << "f_" << i << endl;
//		_rep(j,i,n){
//			cout << f[i][j] << " ";
//		}
//		cout<<endl;
//	}
//	_rep(i,1,n){
//		cout << "f1_" << i << endl;
//		_rep(j,1,i){
//			cout << f1[i][j] << " ";
//		} 
//		cout << endl;
//	}
	int aq = q;
//	cout << "case :: ";
//	cout << n << " " << aq << endl;
//	_rep(i,1,n) cout<<a[i]<<" ";
//	cout<<endl;
//	_rep(i,1,n) cout<<x[i]<<" ";
	while(q--){
		b=in(),y=in(),r=in();
		int ab=b,ay=y,ar=r;
//		cout << "it is time to "<< b << " " << y << " " << r << endl;
		bool flag = 1; // ·½Ïò
		int k = upper_bound(x+1,x+1+n,y)-x;
		if(!(k>=1&&k<=n)){
//			cout << "b = ";
			out(b),pc(' ');
			continue;
		} 
		r-=x[k]-y, y=x[k];
		int L = k, R = k, pd = 0; 
		while(r>=0){
			int t; 
//			cout << "cur y = " << y << endl;
			if(pd == 2) break;
			if(flag){
//				cout << "R = " << R << endl;
				if(R > n) break;
				if(x[R]-y>r){
					break;
				}
				if(f[R][R]>b){
					r -= x[R]-y;
					y = x[R];
					flag = 0;
					if(L == R) L = R - 1;
					pd++;
//					cout << "pd ++ -> " << pd << endl;
					continue;
				}
				pd = 0;
				if(f[R][n]<=b&&x[n]-y<=r){
					b += pr[n]-pr[R-1];
					break;
				}
				t = upper_bound(f[R]+R,f[R]+1+n,b)-f[R]-1;
//				cout << t << endl;
				if(x[t]-y>r){
					t = upper_bound(x+R,x+1+n,y+r)-x-1;
					if(!(t>=R&&t<=n)) break;
					r = -1;
				}else{
					r -= x[t+1]-y;
				}
//				cout << "right = " << t << endl;
				L = min(L,R-1);
				y = x[t+1];
				b += pr[t] - pr[R-1];
				R = t+1;
			}else{
//				cout << "L = " << L << endl; 
				if(L<1) break;
				if(y-x[L]>r) break;
				if(f1[L][1]>b){
					r -= y-x[L];
					y = x[L];
					flag = 1;
					if(L == R) R = L + 1;
//					cout << "why";
//					cout << "pd ++2 ->" << pd+1 << endl;
					pd++;
					continue;
				}
				if(f1[L][L]<=b&&y-x[1]<=r){
					b += pr[L];
					break;
				}
				t = upper_bound(f1[L]+1,f1[L]+1+L,b)-f1[L]-1;
				t = L - t + 1;
//				cout << "t = " << t << endl;
				if(y-x[t]>r){
					if(y-x[L]>r) break;
//					cout << "ttt";
					t = find(L,r,y);
//					cout << "tttt";
					r = -1;
				}else{
					r -= y-x[t-1];
				}
				R = max(R,L+1);
//				cout << "left = " << t << endl;
				y = x[t-1];
				b += pr[L]-pr[t-1];
				L = t - 1;
			}
			flag = !flag;
		}
//		cout << "b = ";
		out(b),pc(' ');
		
//		cout<<ab << " " << ay << " " << ar << endl;
	}
	pc('\n'); 
}
signed main(){
//	system("fc.exe /w mine.txt brave6.ans");
//	return 0;
//	FRR("brave2.in");
//	FRR("in.txt");
//	FRW("mine.txt");
	FRR("brave.in");
	FRW("brave.out");
	c = in(), T = in();
	while(T--){
		work();
	}
	return 0;
}
/*
0 1
6 6 
1 1 8 2 1 1
-6 -4 -2 0 2 4
3 -3 3


*/

