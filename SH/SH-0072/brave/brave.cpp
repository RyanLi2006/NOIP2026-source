#include <bits/stdc++.h>
//冲部分分，拿全部性质+暴力
#define int long long
int c,t;
int a[500010]={};
int x[500010]={};
int b[500010]={};
int y[500010]={};
int r[500010]={};
int qzh[500010]={};
int xy[500010]={};
int n,q;
int jsj=0;
void slvb(){
}
void slvc(){
}
void slvd(){
}
using namespace std;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	x[0]=-100000000000000000;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		bool sa=1,sb=1,sc=1,sd=1;//判属不属于性质a/b/c/d 
		cin>>n>>q;
		jsj+=q;
		x[n+1]=100000000000000000;
		for(int j=1;j<=n;j++){
			cin>>a[j];
			if(a[j]>30)sb=0;
		}
		for(int j=1;j<=n;j++){
			cin>>x[j];
		}
		cin>>b[1]>>y[1]>>r[1];
		if(y[1]>=x[1])sc=0;
		if(r[1]>1000)sa=0;
		for(int j=2;j<=q;j++){
			cin>>b[j]>>y[j]>>r[j];
			if(r[j]>1000)sa=0;
			if(y[j]>=x[1])sc=0;
			if(y[j]!=y[1])sd=0;
		}
		if(n<=6&&q<=6){//小数据暴力，过关 
			for(int j=1;j<=q;j++){
    		    int left=0,right=n;
	        	int pos=0;
	        	int rs=r[j];
	        	int fx=1; 
	        	while(left<=right){
        			int mid=(left+right)/2;
        			if(x[mid]<y[j]){
        			    pos=mid;
        			    left=mid+1;
        			}
        			else{
    	    			right=mid-1;
        			}
        		}
    	    	int zl=pos,zr=pos+1;
    	    	int cnt=0;
	            while(rs>=0){
	            	if(rs!=r[j]){
	            		if(fx==1){
	                		if(b[j]>=a[zr]){
	                			cnt=0;
	                			b[j]+=a[zr];
	                			zr++;
	                			rs-=(x[zr]-x[zr-1]);
							}
							else{
								cnt++;
								fx=-1;
								rs-=(x[zr]-x[zl]);
							}
						}
						else{
							if(b[j]>=a[zl]){
								cnt=0;
								b[j]+=a[zl];
								zl--;
								rs-=(x[zl+1]-x[zl]);
							}
							else{
								cnt++;
								fx=1;
								rs-=(x[zr]-x[zl]);
							}
						}
					}
					else{
						rs-=(x[zr]-y[j]);
					}
					if(cnt>=3)rs=-1;
				}
	    	}
		    for(int j=1;j<=q;j++)cout<<b[j]<<" ";
		}
		else if(sa==1){//性质a,过关！ 
		    for(int j=1;j<=q;j++){
    			int left=0,right=n;
	    		int pos=0;
	    		int rps=y[j];
	    		int fx=1; 
	    		while(left<=right){
    				int mid=(left+right)/2;
    				if(x[mid]<y[j]){
    				    pos=mid;
    				    left=mid+1;
    				}
    				else{
	    				right=mid-1;
    				}
    			}
	    		int zl=pos,zr=pos+1;
	            for(int k=1;k<=r[j];k++){
		    	    rps+=fx;
    	        	if(rps==x[pos+fx]){
		    			if(zl==(pos+fx)||zr==(pos+fx)){
                			if(b[j]>=a[pos+fx]){
	        			    	b[j]+=a[pos+fx];
	        			    	pos+=fx;
	        			    	if(fx==1)zr++;
	        			    	else zl--;
	        				}
	        				else{
	        					pos+=fx;
	        					fx=-fx;
        					}
        				}
        				else pos+=fx;
			    	}
		    	}
		    }
		    for(int j=1;j<=q;j++)cout<<b[j]<<" ";
		}
		else if(sb==1){//打赢30个就无敌了！ 也就是说暴力顶多一次跑30个来回，可以暴力解决 
		    	for(int j=1;j<=q;j++){
    		    int left=0,right=n;
	        	int pos=0;
	        	int rs=r[j];
	        	int fx=1; 
	        	while(left<=right){
        			int mid=(left+right)/2;
        			if(x[mid]<y[j]){
        			    pos=mid;
        			    left=mid+1;
        			}
        			else{
    	    			right=mid-1;
        			}
        		}
    	    	int zl=pos,zr=pos+1;
    	    	int cnt=0;
	            while(rs>=0){
	            	if(rs!=r[j]){
	            		if(fx==1){
	                		if(b[j]>=a[zr]){
	                			cnt=0;
	                			b[j]+=a[zr];
	                			zr++;
	                			rs-=(x[zr]-x[zr-1]);
							}
							else{
								cnt++;
								fx=-1;
								rs-=(x[zr]-x[zl]);
							}
						}
						else{
							if(b[j]>=a[zl]){
								cnt=0;
								b[j]+=a[zl];
								zl--;
								rs-=(x[zl+1]-x[zl]);
							}
							else{
								cnt++;
								fx=1;
								rs-=(x[zr]-x[zl]);
							}
						}
					}
					else{
						rs-=(x[zr]-y[j]);
					}
					if(cnt>=3)rs=-1;
				}
	    	}
		    for(int j=1;j<=q;j++)cout<<b[j]<<" ";
		}
		else if(sc==1){//一路过关斩将，打不过就跑路，可以算算打到每个怪物面前最低要多少武力值，然后二分，注意要二分两次，一次看能跑到哪，一次看能打到哪 
		    int rnp,btp;
			for(int j=1;j<=n;j++){
				qzh[j]=qzh[j-1]+a[j];
				xy[j]=max(xy[j-1],a[j]-qzh[j-1]);
			}
			for(int j=1;j<=q;j++){
				rnp=0,btp=0;
				int left=1,right=n;
			    while(left<=right){
			    	int mid=(left+right)/2;
			    	if(x[mid]-y[j]<=r[j]){
			    		rnp=mid;
			    		left=mid+1;
					}
					else right=mid-1;
				}
				left=1,right=n;
				while(left<=right){
					int mid=(left+right)/2;
					if(xy[mid]<=b[j]){
						btp=mid;
						left=mid+1;
					}
					else right=mid-1;
				}
				cout<<b[j]+qzh[min(rnp,btp)]<<" ";
			}
		}
		else{//性质D并不好写 
			for(int j=1;j<=q;j++){
    		    int left=0,right=n;
	        	int pos=0;
	        	int rs=r[j];
	        	int fx=1; 
	        	while(left<=right){
        			int mid=(left+right)/2;
        			if(x[mid]<y[j]){
        			    pos=mid;
        			    left=mid+1;
        			}
        			else{
    	    			right=mid-1;
        			}
        		}
    	    	int zl=pos,zr=pos+1;
    	    	int cnt=0;
	            while(rs>=0){
	            	if(rs!=r[j]){
	            		if(fx==1){
	                		if(b[j]>=a[zr]){
	                			cnt=0;
	                			b[j]+=a[zr];
	                			zr++;
	                			rs-=(x[zr]-x[zr-1]);
							}
							else{
								cnt++;
								fx=-1;
								rs-=(x[zr]-x[zl]);
							}
						}
						else{
							if(b[j]>=a[zl]){
								cnt=0;
								b[j]+=a[zl];
								zl--;
								rs-=(x[zl+1]-x[zl]);
							}
							else{
								cnt++;
								fx=1;
								rs-=(x[zr]-x[zl]);
							}
						}
					}
					else{
						rs-=(x[zr]-y[j]);
					}
					if(cnt>=3)rs=-1;
				}
	    	}
		    for(int j=1;j<=q;j++)cout<<b[j]<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
