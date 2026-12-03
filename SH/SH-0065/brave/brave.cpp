#include<bits/stdc++.h>
#define int long long
using namespace std;
int T;
int n; 
int x[500005],a[500005];
int s[500005];
int nxt[500005],frt[500005];
struct tnode2{
	int id,val;
};
tnode2 le[500005];
int l;
int findpos(int now){
    int l=1,r=n;
    while(l<r){
        int mid=(l+r)>>1;
        if(now<=x[mid]) r=mid;
        else l=mid+1;
    }
    return r;
}
int findpos2(int now){
    int L=1,R=l;
    while(L<R){
        int mid=(L+R)>>1;
        if(now<=le[mid].val) R=mid;
        else L=mid+1;
    }
    return R;
}
void A(){
    while(T--){
    	int q;
    	cin>>n>>q;
    	int maxx=-345985948913853;
    	for(int i=1;i<=n;i++) cin>>a[i];
    	for(int i=1;i<=n;i++){
    		cin>>x[i];
    		maxx=max(maxx,x[i]);
		}
    	for(int i=1;i<=q;i++){
    		int b,y,r;
    		cin>>b>>y>>r;
    		if(y>maxx){
    			cout<<b<<' ';
    			continue;
			}
    		int k=findpos(y),rp;
    		//cout<<k<<"fajdsfaf"<<rp<<endl;
    		int dir=1;
    		int sttime=x[k]-y;
    		if(sttime>r){
    			cout<<b<<' ';
    			continue;
			} 
    		rp=k-1;
    		if(a[k]>b){
    			dir=-1;
			}
			else{
				b=b+a[k];
				k++;
				if(k>n){
					cout<<b<<' ';
					continue;
				} 
			}
			bool flag=false;
			int now=rp+1;
			y=x[k];
    		while(1){
    			if(dir==1){
    				sttime+=x[k]-x[now];
    				if(sttime>r) break;
    				if(a[k]>b){
    					dir=-1;
    					now=k;
					}
					else{
						now=k;
						b+=a[k];
						k++;
						if(k>n) break;
					}
				}
				else{
					sttime+=(x[now]-x[rp]);
					if(sttime>r) break;
					if(a[rp]>b){
						if(flag==true) break;
						flag=true;
						dir=1;
						now=rp;
					}
					else{
						flag=false;
						now=rp;
						b+=a[rp];
						rp--;
						if(rp<=0) break; 
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return;
}
void B(){
    while(T--){
		int q;
        cin>>n>>q;
        int max1=-1,max2=-345823478573486234;
        int max3=-max2;
        for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			max1=max(max1,a[i]);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			max2=max(max2,x[i]);
			max3=min(max3,x[i]);
		}
		for(int i=1;i<=q;i++){
		//	if(i==1){
			//	for(int i=1;i<=n;i++) cout<<a[i]<<' '<<x[i]<<endl;
			//}
			int b,y,r;
    		cin>>b>>y>>r;
    		if(y>max2){
    			cout<<b<<' ';
    			continue;
			}
			//cout<<y<<' ';
    		int k=findpos(y),rp;
    		//cout<<k<<"fajdsfaf"<<rp<<endl;
    		int dir=1;
    		int sttime=x[k]-y;
    		if(sttime>r){
    			cout<<b<<' ';
    			continue;
			} 
    		rp=k-1;
    		if(a[k]>b){
    			dir=-1;
			}
			else{
				b=b+a[k];
				k++;
				if(k>n){
					cout<<b<<' ';
					continue;
				} 
			}
			bool flag=false;
			int now=rp+1;
			y=x[k];
    		while(1){
    			//cout<<b<<' '<<now<<' '<<rp<<' '<<k<<endl;
    			if(b>=max1&&dir==1){
    				int xx=x[now];
    				//cout<<xx<<' '<<r-sttime<<' '<<b<<endl;
    				xx+=r-sttime;
    				if(xx>=max2){
    					b+=s[n]-s[k-1];
    					break;
					}
    				int tt=findpos(xx); 
    				if(xx==x[tt]){
    					b+=s[tt]-s[k-1];
    					//cout<<tt<<' '<<k<<' '<<b<<endl;
					}
					else b+=s[tt-1]-s[k-1];
					//cout<<b<<' ';
					break;
				}
				if(b>=max1&&dir==-1){
					int xx=x[now];
					xx-=(r-sttime);
					if(xx<=max3){
						b+=s[rp];
						//cout<<b<<' ';
						break;
					}
					int tt=findpos(xx);
					b+=s[rp]-s[tt-1];
					//cout<<b<<' ';
					break;
				}
    			if(dir==1){
    				sttime+=x[k]-x[now];
    				if(sttime>r) break;
    				if(a[k]>b){
    					dir=-1;
    					now=k;
					}
					else{
						now=k;
						b+=a[k];
						k++;
						if(k>n) break;
					}
				}
				else{
					sttime+=(x[now]-x[rp]);
					if(sttime>r) break;
					if(a[rp]>b){
						if(flag==true) break;
						flag=true;
						dir=1;
						now=rp;
					}
					else{
						flag=false;
						now=rp;
						b+=a[rp];
						rp--;
						if(rp<=0) break; 
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
    }
    return;
}
void C(){
    while(T--){
        int q;
        cin>>n>>q;
        int maxx=-149123581513466;
        for(int i=1;i<=n;i++){
        	cin>>a[i];
        	s[i]=s[i-1]+a[i];
		}
        for(int i=1;i<=n;i++){
        	cin>>x[i];
        	maxx=max(maxx,x[i]);
		}
        int k=0;
        for(int i=1;i<=n;i++){
            if(k+s[i-1]<a[i]){
                le[++l].id=i;
                le[l].val=a[i]-s[i-1];
                k=le[l].val;
            }
        }
        //int max4=-1;
        for(int i=1;i<=q;i++){
            int b,y,r;
            cin>>b>>y>>r;
            int tt=findpos2(b); 
			if(le[tt].val>b) tt-=1;
			int f;
			if(tt==l) f=n;
			else f=le[tt+1].id-1;
			int vv=y+r;
			int kk=findpos(vv);
			if(x[vv]>kk) vv-=1;
			int fas=min(vv,f);
			//cout<<max(max4,fas);
			cout<<s[fas]<<' ';
        }
        cout<<endl;
    }
    return;
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c;
    cin>>c>>T;
    if(c>=1&&c<=2){
        A();
        return 0;
    }
    else if(c>=4&&c<=6){
        A();
        return 0;
    }
    else if((c==3||c==10)||(c==11||c==12)){
        B();
        return 0;
    }
    else if(c>=15&&c<=17){
        C();
        return 0;
    }
    /*else{
        while(T--){
    		int n,q;
	    	cin>>n>>q;
		    for(int i=1;i<=n;i++) cin>>a[i];
    		for(int i=1;i<=n;i++) cin>>x[i];
	    	for(int i=1;i<=n;i++){
		    	s[i]=s[i-1]+a[i];
    		}
	    	for(int i=n;i>=1;i--){
		    	nxt[i]=n+1;
			    int now=a[i];
    			for(int j=i+1;j<=n;j++){
	    			if(now>=a[j]){
		    			now=now+s[nxt[j]-1]-s[j-1];
			    		j=nxt[j];
				    }
    				else{
	    				nxt[i]=j;
		    			break;
			    	}
			}
    		}
	    	for(int i=1;i<=n;i++){
		    	frt[i]=0;
			    int now=a[i];
    			for(int j=i-1;j>=1;j--){
	    			if(now>=a[j]){
		    			now=now-s[frt[j]]+s[j];
			    		j=frt[j];
				    }
    				else{
	    				frt[i]=j;
		    			break;
			    	}
    			}
	    	}
		    for(int i=1;i<=q;i++){
			    int b,y,r;
    			cin>>b>>y>>r;
	    		int lft=findpos(b)-1;
		    	int rgt=lft+1;
			    bool stat=true;
    			bool statl=false;
	    		int nowt=0;
		    	while(1){
			    	if(stat){
				    	if(a[rgt]>b){
					    	stat=false;
						    nowt+=2*(x[rgt]-y);
    						if(nowt>r) break;
	    					if(statl) break;
		    			}
			    		else{
				    		statl=false;
					    	if(nxt[rgt]==n+1){
						    	b+=s[n]-s[rgt-1];
							    nowt+=;
	    					}
		    				else{
			    				b+=s[nxt[rgt]-1]-s[rgt-1];
				    			nowt+=x[nxt[rgt]]-y;
					    	}
						    if(nowt>r){
    						
	    					}
		    				if(rgt==n+1){
			    				break;
				    		}
					    }
    				}
	    		}
		    }
	    }
    }*/
    return 0;
}
/*
3 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
