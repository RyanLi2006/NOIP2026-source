#include<bits/stdc++.h>
using namespace std;
struct monster{
    int dis;//distance from a-1 to a
    int harm;
    int x;
    int fl=1;//yes
};
int flag=0;//0==to right 1==to left
monster arr[500009]; 
monster brr[500009];//another
int b[500005];
int y[500005];
long long r[500005];
int main(){
	freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    //cout<<999;
    for(int o=1;o<=t;o++){
        //input
        int leftt,rightt;
        int n,q;
        cin>>n>>q;
        //cout<<9999;
        for(int i=1;i<=n;i++){
            cin>>arr[i].harm;
            brr[i].harm=arr[i].harm;
        }
        //cout<<99999;
        for(int i=1;i<=n;i++){
            cin>>arr[i].x;
            brr[i].x=arr[i].x;
            if(i!=1){
                arr[i].dis=arr[i].x-arr[i-1].x;
                brr[i].dis=arr[i].dis;
            }else{
                arr[i].dis=0;
                brr[i].dis=arr[i].dis;
            }
        }
        //cout<<999999;
        for(int i=1;i<=q;i++){
            cin>>b[i]>>y[i];
            cin>>r[i];
        }
        //cout<<9999999;
        for(int w=1;w<=q;w++){
            flag=0;
       //find
            for(int i=1;i<=n;i++){
                if(arr[i].x>y[w]){
                    rightt=i;
                    leftt=i-1;
                    break;
                }
            }
        //work
            //first step
            if(r[w]>=(brr[rightt].dis-y[w])){
                r[w]-=(brr[rightt].x-y[w]);
                y[w]=brr[rightt].x;
                if(b[w]>=brr[rightt].harm){
                    b[w]+=brr[rightt].harm;
                    brr[rightt].fl=0;
                    rightt++;
                }else{
                    flag=1;
                }
            }else{
                r[w]=0;
            }
            //other steps
            while(r[w]>0){
                if(flag==0){//to right
                    if(r[w]>=brr[rightt].dis){//reach
                        r[w]-=brr[rightt].dis;
                        if(brr[rightt].fl==1){
                            //fight
                            if(b[w]>=brr[rightt].harm){
                                b[w]+=brr[rightt].harm;
                                brr[rightt].fl=0;
                                rightt++;
                            }else{
                                flag=1;//turn
                            }
                        }
                    }else{//can not reach
                        break;
                    }
                }else{//to left
                    if(r[w]>=brr[leftt+1].dis){//reach
                        r[w]-=brr[leftt+1].dis;
                        if(brr[leftt].fl==1){
                            //fight
                            if(b[w]>=brr[leftt].harm){
                                b[w]+=brr[leftt].harm;
                                brr[leftt].fl=0;
                                leftt--;
                            }else{
                                flag=0;
                            }
                        }
                    }else{
                        break;
                    }
                }
            }
            cout<<b[w]<<" ";
            for(int s=1;s<=n;s++){
                brr[s].dis=arr[s].dis;
                brr[s].fl=arr[s].fl;
                brr[s].harm=arr[s].harm;
                brr[s].x=arr[s].x;
            }
        }
        cout<<endl;
        for(int s=1;s<=n;s++){
                brr[s].dis=0;
                brr[s].fl=0;
                brr[s].harm=0;
                brr[s].x=0;
        }
        for(int s=1;s<=n;s++){
                arr[s].dis=0;
                arr[s].fl=0;
                arr[s].harm=0;
                arr[s].x=0;
        }
        for(int s=1;s<=q;s++){
                b[s]=0;
        }
        for(int s=1;s<=q;s++){
                y[s]=0;
        }
        for(int s=1;s<=q;s++){
                r[s]=0;
        }
        flag=0;
    }
    return 0;
}
