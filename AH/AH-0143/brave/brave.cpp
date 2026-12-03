#include<iostream>
#include<cstring>
#include<string>
using namespace std;

long long C,T,n,q,g,y,r;
long long gongjili[5111111],x[5111111];

long long findstart(long long o){
    long long L=1,R=n;
    while(L<=R){
        long long mid=(L+R)>>1;
        if(x[mid]<=o){
            L=mid+1;
        }else{
            R=mid-1;
        }
    }
    return R;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
cin>>C>>T;
for(long long toT=1;toT<=T;toT++){
    if(C<=9 && C!=2 && C!=3){
        cin>>n>>q;
        for(int a=1;a<=n;a++){
            cin>>gongjili[a];
        }
        for(int a=1;a<=n;a++){
            cin>>x[a];
        }
        for(int a=1;a<=q;a++){
            cin>>g>>y>>r;
            long long zuo=findstart(y);
            long long you=zuo+1;
            bool fangxiang=true,zuobian=true,youbian=true;
            while(r>0){
                if(fangxiang){
                    if(you>n){
                        break;
                    }
                    if(r>=x[you]-y){
                        r-=x[you]-y;
                        y=x[you];
                        if(g>=gongjili[you]){
                            g+=gongjili[you];
                            zuobian=true;
                            youbian=true;
                            you++;
                        }else{
                            youbian=false;
                            fangxiang=false;
                        }
                    }else{
                        break;
                    }
                }else{
                    if(zuo<1){
                        break;
                    }
                    if(r>=y-x[zuo]){
                        r-=y-x[zuo];
                        y=x[zuo];
                        if(g>=gongjili[zuo]){
                            g+=gongjili[zuo];
                            zuobian=true;
                            youbian=true;
                            zuo--;
                        }else{
                            zuobian=false;
                            fangxiang=true;
                        }
                    }else{
                        break;
                    }
                }
                if(zuobian==false && youbian==false){
                    break;
                }
            }
            cout<<g<<" ";
        }
    }else if(C==3 || (C>=10 && C<=12)){
        cin>>n>>q;
        for(int a=1;a<=n;a++){
            cin>>gongjili[a];
            gongjili[a]+=gongjili[a-1];
        }
        for(int a=1;a<=n;a++){
            cin>>x[a];
        }
        for(int a=1;a<=q;a++){
            cin>>g>>y>>r;
            long long zuo=findstart(y);
            long long you=zuo+1;
            bool fangxiang=true,zuobian=true,youbian=true;
            while(r>0){
                if(g>30){
                    if(fangxiang){
                        g+=gongjili[findstart(y+r)]-gongjili[findstart(y)];
                    }else{
                        g+=gongjili[findstart(y)-1]-gongjili[findstart(y-r)-1];
                    }
                    break;
                }
                if(fangxiang){
                    if(you>n){
                        break;
                    }
                    if(r>=x[you]-y){
                        r-=x[you]-y;
                        y=x[you];
                        if(g>=gongjili[you]-gongjili[you-1]){
                            g+=gongjili[you]-gongjili[you-1];
                            zuobian=true;
                            youbian=true;
                            you++;
                        }else{
                            youbian=false;
                            fangxiang=false;
                        }
                    }else{
                        break;
                    }
                }else{
                    if(zuo<1){
                        break;
                    }
                    if(r>=y-x[zuo]){
                        r-=y-x[zuo];
                        y=x[zuo];
                        if(g>=gongjili[zuo]-gongjili[zuo-1]){
                            g+=gongjili[zuo]-gongjili[zuo-1];
                            zuobian=true;
                            youbian=true;
                            zuo--;
                        }else{
                            zuobian=false;
                            fangxiang=true;
                        }
                    }else{
                        break;
                    }
                }
                if(zuobian==false && youbian==false){
                    break;
                }
            }
            cout<<g<<" ";
        }
    }
    cout<<endl;
}
return 0;
}
