//36pts
#include<bits/stdc++.h>

#define int long long
#define ls (x<<1)
#define rs ((x<<1)|1)
#define ptn putchar('\n')
#define ptk putchar(' ')

using namespace std;

const int NMAX = 5e5;

int ceshidian;

int read(){
	int x = 0,y = 1;
	char ch = getchar();
	while(ch > '9'||ch < '0'){
		if(ch == '-') y = -1;
		ch = getchar();
	}
	while(ch >= '0'&&ch <= '9'){
		x = x*10+ch-'0';
		ch = getchar();
	}
	return x*y;
}

void print(int x){
	if(x < 0){
		putchar('-');
		x = -x;
	}
	char ch = x%10+'0';
	if(x >= 10) print(x/10);
	putchar(ch);
}

int n,q;
int a[NMAX];
int loc[NMAX];
int qzh[NMAX];
int st[NMAX][23];
int lgxx[NMAX];

int get_mx(int l,int r){
	int len = r-l+1;
	int lx = lgxx[len];
	return max(st[l][lx],st[r-(1<<lx)+1][lx]);
}

int findhou(int x,int k){
	//x后第一个比k大的
	int l = x,r = n;
	while(l < r){
		int mid = (l+r)/2;
		if(get_mx(x,mid) > k) r = mid;
		else l = mid+1;
	}
	return r;
}

int findqian(int x,int k){
	//x前一个比k大的
	int l = 1,r = x;
	while(l < r){
		int mid = (l+r+1)/2;
		if(get_mx(mid,x) > k) l = mid;
		else r = mid-1;
	}
	return l;
}

void qwq(){
	
	int en = read(),lo = read(),tim = read();
	int ft = 1;
	
	int yuanlo = lo;
	lo = upper_bound(loc+1,loc+1+n,lo)-loc;
	tim -= loc[lo]-yuanlo;
	
	int l = lo,r = lo-1;
	int notch = 0;
	while(tim >= 0&&(1 <= lo&&lo <= n)){
		
		bool ifch = 0;
		
		if(ft == 1){
			/*int w = findhou(lo,en);
			en += qzh[w]-qzh[lo-1];
			tim -= loc[w+1]-loc[lo];
			if(tim < 0){
				en -= qzh[w]-qzh[lo-1];
				tim += loc[w+1]-loc[lo];
				w = loc[lo]+tim;
				int ww = upper_bound(loc+1,loc+1+n,w)-loc-1;
				en += qzh[ww]-qzh[lo-1];
				print(en);ptk;
				return;
			}
			lo = w+1;*/
			if(en >= a[lo]){
				en += a[lo];
				r = lo;ifch = 1;
				tim -= loc[lo+1]-loc[lo];
				lo = lo+1;
			}
			else{
				ft = -1;
				tim -= loc[lo]-loc[l-1];
				lo = l-1;
			}
		}
		
		else{
			/*int w = findqian(lo,en);
			en += qzh[lo]-qzh[w-1];
			tim -= loc[lo]-loc[w-1];
			if(tim < 0){
				tim += loc[lo]-loc[w-1];
				en -= qzh[lo]-qzh[w-1];
				w = loc[lo]-tim;
				int ww = lower_bound(loc+1,loc+1+n,w)-loc;
				en += qzh[lo]-qzh[ww-1];
				print(en);ptk;
				return;
			}
			lo = w-1;*/
			if(en >= a[lo]){
				en += a[lo];
				l = lo;ifch = 1;
				tim -= loc[lo]-loc[lo-1];
				lo = lo-1;
			}
			else{
				ft = 1;
				tim -= loc[r+1]-loc[lo];
				lo = r+1;
			}
		}
		
		if(!ifch) notch++;
		else notch = 0;
		if(notch >= 2) break;
		
	}
	
	print(en);
	ptk;
	
	return;
	
}

void ilove(){
	
	n = read(),q = read();
	for(int i = 1;i <= n;++ i){
		a[i] = read();
		qzh[i] = qzh[i-1]+a[i];
		st[i][0] = a[i];
	}
	for(int i = 1;i <= n;++ i)
		loc[i] = read();
	loc[0] = loc[1]-1,loc[n+1] = loc[n]+1;
	
	/*for(int j = 1;(1<<j) <= n;++ j){
		for(int i = 1;i+(1<<j)-1 <= n;++ i)
			st[i][j] = max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
	}*/
	
	while(q--) qwq();
	ptn;
	
	for(int i = 0;i <= n+1;++ i){
		a[i] = qzh[i] = loc[i] = 0;
		for(int j = 0;j < 23;++ j)
			st[i][j] = 0;
	}
	
	return;
	
}

signed main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	lgxx[1] = 0;
	for(int i = 2;i <= NMAX-5;++ i)
		lgxx[i] = lgxx[i/2]+1;
	
	ceshidian = read();
	int _ = read();
	while(_--) ilove();
	
	return 0;
	
}
