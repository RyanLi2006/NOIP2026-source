#include<bits/stdc++.h>
#define fst ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define int ull
#define ull unsigned long long



using namespace std;
int c,T;
ull a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	fst;
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		ull gc=__gcd(a,b),x=max(a,b)/gc,y=min(a,b)/gc,cha=x-y,add=999999;
		if(x%y==0) cout<<x*gc<<endl;
		else{
			if(cha==1){
				cout<<x*y*gc<<endl;
				continue;
			}
			if(y<cha){
				for(int i=1;i*i<=cha;i++){
					if(cha%i==0){
						if(i>y) add=min(add,i-y);
						if(cha/i>y) add=min(add,cha/i-y);
					}
				}if(add==999999) add=cha-y;
			//	cout<<"!!!"<<endl;
			//	cout<<1<<endl;
			//	cout<<cha%(y+add)<<endl;
			}else{
				add=cha*(y/cha+(y%cha>1))-y;
			//	cout<<2<<endl;
			}
			ull ex=x+add,ey=y+add;
			if(ex%ey==0) cout<<ex*gc<<endl;
			else{
				//cout<<ex<<" "<<ey<<endl;
				cout<<ex/__gcd(ex,ey)*ey<<endl;
			}
		}
	}
	return 0;
}
