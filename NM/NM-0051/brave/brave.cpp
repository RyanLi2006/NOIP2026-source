#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,x[500005],a[500005],b,y,r,s,h;
int main(){
     freopen("brave.in","r",stdin);
     freopen("brave.out","w",stdout);
     cin>>c>>t;
     while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
        	bool pd=1;
        	bool g=1;
            cin>>b>>y>>r;
            s=b;
            if(y>x[n]){
                cout<<s<<" ";pd=0;
                continue;
            }
            for(int i=1;i<n;i++){
            	if(y<x[1]){h=0;break;}
            	if(x[i]<=y&&x[i+1]>=y){
            		h=i;break;
				}
			}
            if(a[h]>s&&a[h+1]>s){
                cout<<s<<" ";pd=0;
                continue;
            }
            int time=abs(x[h+1]-y);
            if(r<time){cout<<s<<" ";pd=0;continue;}
            else if(s>=a[h+1]){
			        s+=a[h+1],r-=time,h+=1;
				}
				else r-=time,h+=1,g=0;
            bool o=0;
            while(r>0){
                if(g==1){
                    for(int i=h+1;i<=n;i++){
                        time=abs(x[i]-x[i-1]);
                        if(r>=time){
                            r-=time;
                            if(s>=a[i]){
							    s+=a[i];
							}
                            else{
							    g=0,h=i;
							}
                        }
                        else{o=1;}
                        if(g==0){break;}
						if(o==1){break;}
                    }
                    if(o==1){cout<<s<<" ";pd=0;break;}
                    if(g==1){cout<<s<<" ";pd=0;break;}
                }
                if(g==0){
                    for(int i=h-1;i>=1;i--){
                        time=abs(x[i]-x[i+1]);
                        if(r>=time){
                            r-=time;
                            if(s>=a[i]){
                                s+=a[i];
                            }
                            else g=1,h=i;
                        }
                        else o=1;
                        if(g==1){break;}
						if(o==1){break;}
                    }
                    if(o==1){cout<<s<<" ";pd=0;break;}
                    if(g==0){cout<<s<<" ";pd=0;break;}
                }
            }
            if(pd==1){
            	cout<<s<<" ";
			}
        }
        cout<<endl;
     }
     return 0;
}

