#include<iostream>
using namespace std;
int c,t;
int gcd(int x,int y){
	if(x==0){
		return y;
	}
	gcd(y%x,x);
}
int aa[20],bb[20],jj[20],zz[20];
void ha(int x){
	int shu=1;
	while(x>0){
		aa[shu]=x%10;
		x/=10;
		shu++;//cerr<<shu-1<<" "<<x<<" "<<aa[shu-1]<<endl;
	}
}
void hb(int x){
	int shu=1;
	while(x>0){
		bb[shu]=x%10;
		x/=10;
		shu++;
		//cerr<<shu-1<<" "<<x<<" "<<bb[shu-1]<<endl;
	}
	return;
}
void hz(int x){
	int shu=1;
	while(x>0){
		zz[shu]=x%10;
		x/=10;
		shu++;
		//cerr<<shu-1<<" "<<x<<" "<<bb[shu-1]<<endl;
	}
	return;
}
void gj(int x,int y){
	for(int i=0;i<=19;i++){
		aa[i]=0;
		bb[i]=0;
		jj[i]=0;
	}
	ha(x);
	hb(y);
	for(int i=1;i<=19;i++){
		for(int j=1;j<=19;j++){
			jj[j+i-1]+=aa[i]*bb[j];
		}
	}
	for(int i=1;i<=19;i++){
		while(jj[i]>=10){
			jj[i+1]++;
			jj[i]-=10;
		}
	}
	bool sw=1;
	for(int i=19;i>=1;i--){
		if(jj[i]!=0){
			sw=0;
		}
		if(jj[i]==0&&sw){
			continue;
		}
		cout<<jj[i];
	}
	cout<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
	/*	if(b-a==1){
			//long long xx=a*b;
			if(a>10000&&b>10000){
				gj(a,b);
				continue;
			}
			cout<<a*b<<endl;
			continue;
		}*/
		int cc=b-a;
		int y;
		int gg=gcd(a,b);
		//cerr<<cc<<endl;
		if(cc<a){
			if(cc==gg){
				a/=cc;
				gj(a,b);
				continue;
			}
			int aaa=cc-(a%cc)+a;
			int bbb=cc-(b%cc)+b;
			//cerr<<aaa<<" "<<bbb<<endl;
			aaa/=cc;
			//cerr<<aaa<<endl;
			if(a>10000&&b>10000){
				gj(aaa,bbb);
				continue;
			}
			cout<<aaa*bbb<<endl;//(a+cc)*(b+cc)/cc
			continue;
		}else if(cc/a<=1||(cc-(cc/a)*a)%(cc/a)!=0){
			y=cc-a;
		}else{
			y=(cc-(cc/a)*a)/(cc/a);
		}
		//cerr<<y<<endl;
		cout<<b+y<<endl;
	}
	return 0;
}
