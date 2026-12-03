#include<bits/stdc++.h>

using namespace std;

#define int long long

inline int Rd(){
	int x=0,f=1; int c=getchar();
	while (c<'0' || c>'9'){
		if (c=='-') f=-1;
		c=getchar();
	}
	while (c>='0'&&c<='9'){
		x=x*10+(c^'0');
		c=getchar();
	}
	return x*f;
}

int testnum,T;

void main_solve1(){//O(mn) 1-12
	int n=Rd(),m=Rd();
	vector<int> a(n+3),xx(n+3),sum(n+3);
	for (int i=1;i<=n;i++){
		a[i]=Rd();
		sum[i]=sum[i-1]+a[i];
	}
	for (int i=1;i<=n;i++){
		xx[i]=Rd();
	}
	xx[0]=-11400000000000000ll;
	xx[n+1]=11400000000000000ll;
	
	for (int QQ=1;QQ<=m;QQ++){
		if (QQ!=1) printf(" ");
		int B=Rd(),S=Rd(),Tm=Rd();
		
		int r=lower_bound(xx.begin()+1,xx.begin()+n+1,S)-xx.begin();
		int l=r-1;
		
		int fss=1,tm_cst=0;
		
		while (1){
			if (a[l]>B && a[r]>B){
				printf("%lld",B);
				break;
			}
			if (fss==1){
				tm_cst+=xx[r]-1ll-S;
			}else{
				tm_cst+=S-xx[l]-1ll;
			}
			
			if (tm_cst>=Tm){
				printf("%lld",B);
				break;
			}
			
			int flag=0;
			int l_=0,r_=0,B_=0;
			for (int i=((fss==1)?r:l);1<=i&&i<=n;i+=fss){
				if (B+B_>=a[i]){
					B_+=a[i];
				}
				else{
					flag=1;
					if (fss==1) r_=i;
					else l_=i;
					break;
				}
			}
			if (flag==0){
				if (fss==1) r_=n+1;
				else l_=0;
			}
			
			//compute time2 must end
			if (fss==1){
				
				if (r_==n+1 || tm_cst+(xx[r_]-xx[r]+1)>=Tm){
					bool flg=0;
					int B_tmp=0;
					for (int i=r;i<=r_-1;i++){
						if (tm_cst+(xx[i]-xx[r]+1)>Tm){
							printf("%lld",B+B_tmp);
							flg=1;
							break;
						}
						B_tmp+=a[i];
					}
					if (flg) break;
				}
				tm_cst+=(xx[r_]-xx[r]+1);
			}else{
				if (l_==0 || tm_cst+(xx[l]-xx[l_]+1)>=Tm){
					bool flg=0;
					int B_tmp=0;
					for (int i=l;i>=l_+1;i--){
						if (tm_cst+(xx[l]-xx[i]+1)>Tm){
							printf("%lld",B+B_tmp);
							flg=1;
							break;
						}
						B_tmp+=a[i];
					}
					if (flg) break;
				}
				tm_cst+=(xx[l]-xx[l_]+1);
			}
			
			if (fss==1){
				tm_cst+=xx[r_]-S;
			}else{
				tm_cst+=S-xx[l_];
			}
			if (tm_cst>=Tm){
				printf("%lld",B+B_);
				break;
			}
			
			B+=B_;
			if (fss==1) r=r_;
			else l=l_;
			fss=-fss;
		}
	}
	return;
}

void main_solve2(){ //spC 15-17
	int n=Rd(),m=Rd();
	vector<int> a(n+3),xx(n+3),sum(n+3);
	for (int i=1;i<=n;i++){
		a[i]=Rd();
		sum[i]=sum[i-1]+a[i];
	}
	for (int i=1;i<=n;i++){
		xx[i]=Rd();
	}
	xx[0]=-11400000000000000ll;
	xx[n+1]=11400000000000000ll;
	
	vector<int> b(n+3),b_min(n+3);
	for (int i=1;i<=n;i++){
		b[i]=a[i]-sum[i-1];
		b_min[i]=max(b_min[i-1],b[i]);
	}
	 
	for (int QQ=1;QQ<=m;QQ++){
		if (QQ!=1) printf(" ");
		int B=Rd(),S=Rd(),Tm=Rd();
		int l=1,r=n,B_lim=0;
		while (l<=r){
			int mid=(l+r)>>1;
			if (B>=b_min[mid]){
				B_lim=mid;
				l=mid+1;
			}else{
				r=mid-1;
			}
		}
		int T_lim=0;
		l=1,r=n;
		while (l<=r){
			int mid=(l+r)>>1;
			if (xx[mid]-S<=Tm){
				T_lim=mid;
				l=mid+1;
			}
			else{
				r=mid-1;
			}
		}
		printf("%lld",B+sum[min(T_lim,B_lim)]);
	}
	return;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	testnum=Rd();T=Rd();
	int TT=T;
	for (T=1;T<=TT;T++){
		if (1<=testnum && testnum<=12){
			main_solve1();
		}
		else if (15<=testnum && testnum<=17){
			main_solve2();
		}
		else{
			main_solve1();
		}
		printf("\n");
	}
	
	
	return 0;
}
