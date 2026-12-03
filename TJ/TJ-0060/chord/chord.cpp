#include<bits/stdc++.h>
using namespace std;

int c;
int t;
long long a;
long long b;
vector<long long> v;

long long xgb(long long x,long long y){
    while(x!=0&&y!=0){
        if(y>x){
            y%=x;
        }else{
            x%=y;
        }
    }
    if(x==0){
        return y;
    }else{
        return x;
    }
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(b>a){
            swap(a,b);
		}
		if(a==b){
            cout<<a;
		}else if(a-b==1){
		    cout<<a*b;
		}else if(a%b==0){
		    cout<<a;
		}else{
		    long long d=a-b;
		    if(d>b){
                v.clear();
                for(long long i=1;i*i<=d;i++){
                    if(d%i==0){
                        v.push_back(i);
                        v.push_back(d/i);
                    }
                }
                sort(v.begin(),v.end());
                long long l=0;
                long long r=v.size()-1;
                while(l<r){
                    long long md=(l+r)>>1;
                    if(v[md]>b){
                        r=md;
                    }else{
                        l=md+1;
                    }
                }
                long long e=v[l];
                if(a%e!=0){
                    a+=e-(a%e);
		        }
		        if(b%e!=0){
                    b+=e-(b%e);
		        }
                long long f=xgb(a,b);
                long long ans=(a*b)/f;
                cout<<ans;
		    }else{
		        if(a%d!=0){
                    a+=d-(a%d);
		        }
		        if(b%d!=0){
                    b+=d-(b%d);
		        }
		        long long f=xgb(a,b);
		        long long ans=(a*b)/f;
		        //cout<<"aaa "<<a<<" "<<b<<" "<<f<<"\n";
		        cout<<ans;
		    }
		}
		cout<<"\n";
	}
	return 0;
}
