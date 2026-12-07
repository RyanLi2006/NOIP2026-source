#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,f;
long long d[1000];
long long e[1000];
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i = 0;i < t;i++){
	    cin>>a>>b;
	    d[i]=a;
	    e[i]=b;
	}
	if(c >= 10 && c <= 12){
		for(int j = 0;j < t;j++){
			f = d[j]*e[j];
			cout << f;
		}
	}else if{
		for(int j = 0;j < t;j++){
	    if(d[j] == e[j]){
			cout<<d[j];
		}
		if(d[j] > e[j]){
			if(d[j]%e[j] = 0){
				cout<<d[j];
			}else{
				for(int q = 0;q < 100000;q++){
					if((d[j]+q)%(e[j]+q)==0){
						cout<<d[j]+q;
					}
				}
			}
		}
	    if(d[j] < e[j]){
			if(e[j]%d[j] = 0){
				cout<<e[j];
			}else{
				for(int q = 0;q < 100000;q++){
					if((e[j]+q)%(d[j]+q)==0){
						cout<<e[j]+q;
					}
				}
			}
		}
	}
	}
	return 0;
}

 

