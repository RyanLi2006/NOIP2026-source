#include<bits/stdc++.h>
using namespace std;
#define int long long
int z(int a,int b){
	if(a>b){
		int nn=a;
		a=b;
		b=nn;
	}
	if(a==0){
		return b;
	}
	else{
		return z(b%a,a);
	}
}
signed main(){
//	freopen("chord.in","r",stdin);
//	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b){
			int mm=a;
			a=b;
			b=mm;
		}
		if(b-a==1){
			cout<<a*b<<endl;
			continue;
		}
		if(b%a==0){
			cout<<b<<endl;
		}
		else{
			int cha=b-a;
			int f=0;
			if(b/a>1){
				int l=2,r=b/a;
				while(l<r-1){
					int mid=(l+r)/2;//Ã¶¾ÙµÄÊÇk 
					if(cha%(mid-1)==0){
						l=mid;
					}
					else{
						r=mid-1;
					}
//					cout<<l<<" "<<r<<endl;
				}
				if(cha%(r-1)==0){
					cout<<r*cha/(r-1)<<endl;
				}
				else{
					cout<<l*cha/(l-1)<<endl;
				}
			}
//			for(int k=b/a;k>1;k--){
//				if(cha%(k-1)==0){
//					int aa=cha/(k-1);
//					cout<<k*aa<<endl;
//					f=1;
//					break;
//				}
//			}
			if(b/a==1){
//				cout<<1<<endl;
				cha=b-a;
				int minn=1000000000000000000;
				int ii;
				if(a%cha==0){
					ii=a/cha;
				}
				else{
					ii=a/cha+1;
				}
				for(int i=ii;i*cha<=1000000000;i++){
					int aaa=i*cha;
					int bbb=i*cha+cha;
					if(aaa*bbb/z(aaa,bbb)<=minn){
//						cout<<aaa<<" "<<bbb<<endl;
						minn=aaa*bbb/z(aaa,bbb);
					}
				}
				cout<<minn<<endl;
			}
		}
	}
	return 0;
}
