#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,n,m;
long long gb(long long aa,long long bb){
	if(aa==bb) return aa;
	if(max(aa,bb)%min(aa,bb)==0) return max(aa,bb);
	long long r=1;
	for(int i=2;i<=sqrt(aa)&&i<=sqrt(bb);i++){
		if(aa%i==0&&bb%i==0){
			r*=i;
			aa/=i;
			bb/=i;
			i--;
		}else if(aa%i==0){
			long long k=aa/i;
			if(bb%k==0){
				r*=k;
				aa/=k;
				bb/=k;
				i--;
			}
		}else if(bb%i==0){
			long long k=bb/i;
			if(aa%k==0){
				r*=k;
				aa/=k;
				bb/=k;
				i--;
			}
		}
	}
	r=r*aa*bb;
	return r;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	for(int w=0;w<t;w++){
		cin>>a>>b;
		long long c=abs(a-b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(c==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(max(a,b)%min(a,b)==0){
			cout<<max(a,b)<<"\n";
			continue;
		}
		if(a%c==0&&b%c==0){
			cout<<gb(a,b)<<"\n";
			continue;
		}
//		cout<<"*";
		long long mi=min(a,b),k,r;
//		cout<<mi<<" "<<c<<" ";
		if(mi<c){
			k=c;
			r=c;
//			cout<<"?";
			for(int i=1;i<=sqrt(c);i++){
				if(c%i!=0){
					continue;
				}
//				cout<<i<<" ";
				if(i>mi){
//					cout<<"&:"<<i<<" ";
					k=i;
					break;
				}
				if((c/i)<mi){
//					cout<<"*:"<<r<<" ";
					k=r;
					break;
				}
				r=c/i;
			}
		}
		if(mi>c){
//			cout<<",";
			k=0;
			for(int i=1;c*i<mi;i++){
				k=c*i;
			}
			k+=c;
		}
		k-=mi;
//		cout<<k<<"\n";
		a+=k;
		b+=k;
		cout<<gb(a,b)<<"\n";
	}
	return 0;
}
