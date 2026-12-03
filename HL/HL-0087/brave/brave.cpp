#include <bits/stdc++.h>
using namespace std;
inline long long ir(){
	long long temp=0;
	int t=1;
	char ch = getchar();
	while (ch<'0' || ch>'9'){
		if(ch=='-') t=-1;
		ch = getchar();
	}
	while (ch>='0' && ch<='9'){
		temp=temp*10+(ch-'0');
		ch = getchar();
	}return temp*t;
}
int c , t;
bool fx=true;
long long n , q , b , y , r;//evil num   challenge num   (j)brave attack   start   time
long long a[500000] , x[500000];//attack   insert
bool been[500000];
bool death=false;
long long ins(long long left , long long right){
	long long mid = (left+right)/2;
	if(left+1 == right){
		return right;
	}
	if (x[mid]>y) right = mid;
	else left = mid;
	return ins(left , right);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c = ir();
	t = ir();
	for (int zushu=0;zushu<t;zushu++){
		n = ir();
		q = ir();
		for(int i=1;i<=n;i++) a[i]=ir();
		for(int i=1;i<=n;i++) x[i]=ir();
		for(int tiao=0;tiao<q;tiao++){
		fx=true;
		for(int i=1;i<=n;i++) been[i]=1;
		b = ir();
		y = ir();
		r = ir();
		long long insert;
		if(y>=x[n]){
			cout<<b<<" ";
			continue;
		}
		if(y<=x[1]) insert=1;
		else insert=ins(1,n);
		r-=x[insert]-y;
		if(r<0){
			cout<<b<<" ";
			continue;
		}
		if (b>=a[insert]){
			been[insert]=false;
			b+=a[insert];
		}else fx=false;
		long long wt;//walktime
			while(r>=0){
				if(fx){//direct==right
					if(insert+1>n) break;
					wt = x[insert+1]-x[insert];
					if(wt>r) break;
					r-=wt;
					insert+=1;
					if(been[insert]&&a[insert]<=b){//if not have been and b can beat e
						b+=a[insert];
						been[insert]=false;
					}else if(been[insert]){//if not have been but b can't beat e
						if(death) break;
						death=true;
						fx=false;
					}
				}else{//direct==left
					if(insert==1) break;
					wt = x[insert] - x[insert-1];
					if(wt>r) break;
					r-=wt;
					insert-=1;
					if(been[insert]&&a[insert]<=b){//if not have been and b can beat e
						b+=a[insert];
						been[insert]=false;
					}else if(been[insert]){//if not have been but b can't beat e
						if(death) break;
						death=true;
						fx=true;
					}
				}
			}
		cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
