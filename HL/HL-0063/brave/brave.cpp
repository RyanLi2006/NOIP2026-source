#include<bits/stdc++.h>
using namespace std;
long long a[500005],x[500005];
long long sum[500005];
int found(long long a,int begin,int end){
	if(a>x[end]) return end;
	if(a<x[begin]) return begin;
	while(end-begin!=1){
		int xmidd=begin+(end-begin)/2;
		if(x[xmidd]>a){
			end=xmidd;
		}
		else{
			begin=xmidd;
		}
		
	}
	return begin;
}
int main(){
	freopen("brave.out","w",stdout);
	freopen("brave.in","r",stdin);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i==1){
				sum[i]=a[i];
				continue;
			}
			sum[i]=a[i]+sum[i-1];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int j=1;j<=q;j++){
			long long b,y,r;
			cin>>b>>y>>r;
            int face=1;
			int yx=found(y,1,n);
            while(r>0){
            	if (face&&yx>=x[n]){
            		cout<<b<<endl;
            		break;
				}
				if (!face&&yx<=x[1]){
            		cout<<b<<endl;
            		break;
				}
                if(face){
                	
                    if(a[yx+1]<=b){
                        r-=x[yx+1]-y; 
                        if(r<=0){
                            cout<<b<<endl;
                            break;
                        }
                        b+=a[yx+1];
                        a[yx+1]=0;
                        y=x[yx+1];
                    }
                    else{
                        r-=x[yx+1]-y;
                        y=x[yx+1];
                        if(r<=0){
                            cout<<b<<endl;
                            break;
                        }
                        face=0;
                    }
                    
                }
                else{
                	
                    if(a[yx-1]<=b){
                        
                        r-=y-x[yx-1];
                        if(r<=0){
                            cout<<b<<endl;
                            break;
                        }
                        b+=a[yx-1];
                        a[yx-1]=0;
                        y=x[yx-1];
                    }
                    else{
                        face=1;
                        r-=y-x[yx-1];
                        if(r<=0){
                            cout<<b<<endl;
                            break;
                        }
                        y=x[yx-1];
                    }
                    yx-=1;
                }
            }
		}
	}
	return 0;
}

