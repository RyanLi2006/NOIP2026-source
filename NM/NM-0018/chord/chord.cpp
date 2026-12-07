#include<iostream>
#include<cstdio>
using namespace std;
long long a,b,d,minn=1e18;

int zhi[40005],w[500],idx=0,adx=0;
bool bo[40005];
void f(){
	for(int i=2;i<40000;i++){
		if(bo[i]==0){
			zhi[idx]=i;
			idx++;
		}
		for(int j=0;j<idx&&i*zhi[j]<40005;j++){
			bo[i*zhi[j]]=1;
		}
	}
}
int g(int x,int u){
	if(u==0){
		return 1;
	}
	if(u==1){
		w[adx]=x;
		adx++;
		return x;
	}
	if(u%2){
		int t=g(x,u/2+1);
		w[adx]=t/x;
		adx++;
		return t*t/x;
	}else{
		int t=g(x,u/2);
		w[adx]=t;
		adx++;
		return t*t;
	}
}
long long add(long long x,long long y){
	if(y==0){
		return x;
	}
	return add(y,x%y);
}
long long k(int x,int u){
	if(u==adx){
		long long la=(a+x-1)/x;
		long long lb=(b+x-1)/x;
		return la*lb/add(la,lb)*x;
	}
	return min(k(x*w[u],u+1),k(x,u+1));
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	f();
	while(t--){
		cin>>a>>b;
		if(b>a){
			swap(a,b);
		}
		d=a-b;
		if(d==0){
			cout<<a<<endl;
		}else if(d==1){
			cout<<a*b<<endl;
		}else{
			adx=0;
			for(int i=0;i<idx&&d!=1;i++){
				int j=0;
				while(d%zhi[i]==0){
					d/=zhi[i];
					j++;
				}
				g(zhi[i],j);
			}
			if(d!=1){
				w[adx]=d;
				adx++;
			}
			cout<<k(1,0);
			cout<<endl;
		}
		
	}
	return 0;
}
