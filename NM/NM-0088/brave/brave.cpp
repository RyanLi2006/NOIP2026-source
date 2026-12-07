#include<bits/stdc++.h>
using namespace std;
struct brave{
    long long a,x;
}e[999999];
bool cmp(brave &p,brave &q){
    return p.x<q.x;
}
bool vis[999999];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
    int c,t;
    cin>>c>>t;
    for(int z=1;z<=t;z++){
        long long n,q,b,y,r,nowl,nowr;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>e[i].a;
        }
        for(int i=1;i<=n;i++){
            cin>>e[i].x;
        }
        sort(e+1,e+n+1,cmp);
        nowr=n+1;
        for(int i=1;i<=q;i++){
        	for(int j=0;j<=n;j++){
        		vis[j]=0;
			}
            long long left=e[1].x,right=e[n].x;
            cin>>b>>y>>r;   //attack,way,time
            if(r>=200000){
            	r=200000;
			}
            bool ways=1;   //Actually,when ways eqult "1",the brave go right.
            if(y>e[n].x){
            	cout<<b<<" ";
            	continue;
			}
            for(int j=1;j<=n;j++){
                if(y<e[j].x){
					nowr=j;   //"nowl" is the left boss of brave.Exchange 41.
					nowl=nowr-1;   //"nowr" is the right boss of brave.Exchange 40.
					break;
				} 
            }
           	
            while(r>=0){
            	int opop=0;
                if(ways){
					while(vis[nowr]){
	            		nowr++;
					}   
					if(nowr>n) break;
                    r=r-(e[nowr].x-y);   //To right element.
                    if(r<0) break;
                    y=e[nowr].x;
                    if(e[nowr].a>b){
                        ways=!ways;
                        opop++;
                    }
                    else{
                        b+=e[nowr].a;
                        vis[nowr]=1;
                    }
                }
                else if(!ways){   //To left element.
	                while(vis[nowl]){
	            		nowl--;
					}
					if(nowl<=0) break;
                    r=r-(y-e[nowl].x);
                    if(r<0) break;
                    if(e[nowl].a>b){
                        ways=!ways;
                        opop++;
                    }
                    else{
                        b+=e[nowl].a;
                        vis[nowl]=1;
                        nowl--;
                        if(nowl==0){
                            break;
                        }
                        
                    }
                }
                
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}

