#include <bits/stdc++.h>
using namespace std;
int c,T;
const int N = 500000 + 500 ;
long long n, q;
struct mas{
	long long x;
	long long a;
	int l;
	int r;
}mast[N];
mas masst[N];
long long bb[N];
long long yy[N];
long long rr[N];
bool cmp(mas aaa,mas aab){
	return aaa.x < aab.x ;
}
int findd(long long aabb){
	if(aabb > mast[n].x ){
		return n + 1;
	}else if(aabb< mast[1].x ){
		return 1;
	}
	int l = 1 ;
	int r = n;
	while(l<r){
		int mid = (l + r)/2;
		if(aabb<mast[mid].x )r = mid;
		else l = mid + 1;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> T;
//	if(c==1||c==4||c==5||c==6){
		while(T--){
			cin>>n>>q;
			for(int i = 1;  i <= n; i ++){
				cin >> mast[i].a  ;
			}
			for(int i = 1 ; i <= n ; i ++){
				cin>> mast[i].x; 
			}
			sort(mast + 1 , mast + n + 1,cmp);
			for(int i = 1 ;i <= n ; i ++){
				mast[i].l = i - 1;
				mast[i].r = i + 1;
			}
			while(q--){
				long long xxb,xxy,xxr;
				cin>> xxb >> xxy >> xxr;
				int kr = findd(xxy);//右边第一个
				int kl = kr - 1;
//				cout<<kr<<" "<<kl<<" ";
				int dir = 1;
				long long ans = xxb;
				while(xxr > 0){
					if(mast[kr].a > ans&&mast[kl].a > ans){
						break;
					}
					if(dir==1){
//						cout<<"c"<<" ";
						if(kr == n + 1){
//							cout<<ans<<endl;
							break;
						}
//						cout<<mast[kr].x<<endl;
						if(mast[kr].x - xxy<=xxr){
							if(ans>=mast[kr].a ){
								ans += mast[kr].a;
								int t = kr;
								kr = mast[kr].r;
								mast[mast[kr].l].r = mast[kr].r;
								mast[mast[kr].r].l = mast[kr].l;
								xxr -=(mast[kr].x - xxy);
								xxy = mast[t].x;
							}
							else{
								dir = 0;
								xxr -=mast[kr].x - xxy;
								xxy = mast[kr].x;
							}
						}else{
							xxr -=mast[kr].x - xxy;
						}
					}else{//向左 
						if(kl == 0){
//							cout<<ans <<endl;
							break;
						}
						if(xxy - mast[kl].x<=xxr){
							if(ans>=mast[kl].a ){
								ans += mast[kl].a;
								int t = kl;
								kl = mast[kr].l;
								mast[mast[kr].l].r = mast[kr].r;
								mast[mast[kr].r].l = mast[kr].l;
								xxr -=xxy - mast[kl].x;
								xxy = mast[t].x;
							}
							else{
								dir = 1;
								xxr -=mast[kr].x - xxy;
								xxy = mast[kl].x;
							}
						}else{
							xxr -=mast[kr].x - xxy;
						}
						cout<<xxy;
					}
					
				}cout << ans <<endl;
			}
//		}
	}
	return 0;
}
//1 1 5 1 1 1 3 3 5 5 7 7 9 9 2
