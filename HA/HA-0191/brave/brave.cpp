#include<bits/stdc++.h>
using namespace std;
#define MAXN 500005

int c,t;
int n,q;
int a[MAXN],x[MAXN];
int b,y;
long long r;
int rx[MAXN];
int vin1[MAXN];
int ans1=0;
int k1=0;
bool end1=false;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){	
	    memset(a,0,sizeof(a));
	    memset(x,0,sizeof(x));
	   // memset(b,0,sizeof(b));
	    //memset(y,0,sizeof(y));
	   // memset(r,0,sizeof(r));
	   // memset(rx,0,sizeof(rx));
	    memset(vin1,0,sizeof(vin1));
	    ans1=0;
	    cin>>n>>q;
	    for(int i=0;i<n;++i)cin>>a[i];
	    for(int i=0;i<n;++i)cin>>x[i];
	    while(q--){
	    	int b,y;long long r;
	    	cin>>b>>y>>r;
	    	//lower_bound()
	        ans1=b;
	    	//int k1=lower_bound(y)-x;//the nearest one in left//if it's not ok,turn into for repeat
	    	k1=0;
	    	for(int i=0;i<n;++i){
	    		if(x[k1]>y){
	    			k1=i-1;
	    			break;
				}
			}
	    	if(k1==0 or r<x[k1+1]-y){
	    		cout<<b<<" ";
	    		continue;
			}else{
				int target1=1;
				r-=(x[k1+1]-y);
				ans1+=a[k1+1];
				int ene1=0;
	            for(int i=k1+2;i<n;++i){//from i-1th ene to i th ene//t==1
		            if(r-(x[i]-x[i-1])>=0){
			            r-=(long long)(x[i]-x[i-1]);
			            if(a[i]<=ans1 and vin1[i]==0){
				            ans1+=a[i];
				            vin1[i]==1;
				            a[i]=0;
			            }else if(vin1[i]==1){
				            continue;
			            }else{
				            target1=0;
				            ene1=i;
				            break;
			            }
		            }else{
			            cout<<ans1<<" ";
			            end1=true;
		        	    break;
		            }
		            if(i==n)end1=true;
	            }
	            if(end1==true){
		            continue;
	            }
	            if(target1==0){
		            if(x[ene1]-x[k1]>r or a[k1]>ans1){
		                end1=true;
		        	    cout<<ans1<<" ";
			            continue;
		            }
	            }else{
	        	    r-=(x[ene1]-x[k1]);
		            ans1+=a[k1];
		            for(int i=k1;i>=0;--i){
			            if(r-(x[i]-x[i-1])>=0 and a[i]<=ans1){
			                r-=(long long)(x[i]-x[i-1]);
			                ans1+=a[i];
		                }else{
			                cout<<ans1<<" ";
			                end1=true;
			                break;
		                }
		            }
	            }  
	            if(end1==true){
		        continue;
            	}
			}
		}
	    cout<<'\n';
	}
	return  0;
}
