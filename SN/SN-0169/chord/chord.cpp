#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,d,e;
long long camp(long long x,long long y){
	long long z;
	while(y!=0){
		z=y;
		y=x%y;
		x=z;
	}
	return x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(abs(a-b)==1){
			cout<<a*b<<endl;
			continue;
		}
		e=camp(a,b);
		if(e==a||e==b){
			cout<<max(a,b)<<endl;
			continue;
		}
		if(c>=16&&c<=20){
			long long ok,l=min(a,b),r=abs(a-b);
			bool is=(l<r)?true:false;
			e=max(r,l);
			l=min(l,r);
			r=e;
			if(is){
				if(l>r/2){
					ok=r-l;
				}else{
					ok=floor(r*1.0/l);
					for(int i=ok;i>0;i--){
						if(r%i==0){
							ok=i;
							break;
						}
					}
					ok=r/ok-l;
				}
			}else{
				ok=ceil((l*1.0)/r)-l;
			}
			d=camp(min(a+ok,b+ok),abs(a-b));
			cout<<(a+ok)/d*(b+ok)<<endl;
			continue;
		}
		long long ok,r=abs(a-b);
		for(long long i=0;;i++){
			long long l=min(a+i,b+i);
			d=camp(l,r);
			if(d==min(l,r)){
				ok=i;
				break;
			}
		}
		cout<<(a+ok)/d*(b+ok)<<endl;
	}
	return 0;
}

