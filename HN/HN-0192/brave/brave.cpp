#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
void solve1(){
    while(t--){
        int n;
        int q;
        cin>>n>>q;
        vector<pair<int,int>>dt(n);//d,w
        vector<int>x(n);
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>x[i];
        }
        for(int i=0;i<n;i++){
            dt[i]={x[i],a[i]};
        }
        sort(dt.begin(),dt.end());
        
        while(q--){
            stack<pair<int,int>>lt;
            queue<pair<int,int>>rt;
            int b,y,r;
            cin>>b>>y>>r;
            for(int i=0;i<n;i++){
                if(dt[i].first<y){
                    lt.push(dt[i]);
                }else{
                    rt.push(dt[i]);
                }
            }
            int fx=1;
            while(true){
                if(fx==1&&rt.empty()){
                    break;
                }
                if(fx==-1&&lt.empty()){
                    break;
                }
                if(!lt.empty()&&!rt.empty()&&b<rt.front().second&&b<lt.top().second){
                    break;
                }
                if(fx==1){
                    if(rt.empty()){
                        break;
                    }
                    if(b>=rt.front().second){
                        // cout<<y<<" "<<rt.front().first<<endl;
                        r-=abs(rt.front().first-y);
                        if(r<0){
                            break;
                        }
                        b+=rt.front().second;
                        y=rt.front().first;
                        rt.pop();
                    }else{
                        r-=abs(rt.front().first-y);
                        if(r<0){
                            break;
                        }
                        y=rt.front().first;
                        fx=-1;
                    }
                }else{
                    if(lt.empty()){
                        break;
                    }
                    if(b>=lt.top().second){
                        r-=abs(lt.top().first-y);
                        if(r<0){
                            break;
                        }
                        b+=lt.top().second;
                        y=lt.top().first;
                        lt.pop();
                    }else{
                        r-=abs(lt.top().first-y);
                        if(r<0){
                            break;
                        }
                        y=lt.top().first;
                        fx=1;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}
void solve2(){
    while(t--){
        int n;
        int q;
        cin>>n>>q;
        vector<pair<int,int>>dt(n);//d,w
        vector<int>x(n);
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>x[i];
        }
        for(int i=0;i<n;i++){
            dt[i]={x[i],a[i]};
        }
        // sort(dt.begin(),dt.end());
        vector<int>ft(n);
        vector<int>att(n);
        vector<int>ad(n+1);
        ad[1]=dt[0].second;
        for(int i=2;i<=n;i++){
            ad[i]=ad[i-1]+dt[i-1].second;
        }
        ft[0]=0;
        for(int i=1;i<n;i++){
            ft[i]=ft[i-1]+(dt[i].first-dt[i-1].first);
        }
        att[0]=dt[0].second;
        int cn=dt[0].second;
        for(int i=1;i<n;i++){
            att[i]=max(att[i-1],dt[i].second)-cn;
            cn+=dt[i].second;
        }
        // cout<<att[0]<<" ";
        for(int i=1;i<n;i++){
            att[i]=max(att[i-1],att[i]);
            // cout<<att[i]<<" ";
        }
        // cout<<endl;
        // reverse(ft.begin(),ft.end());
        // reverse(att.begin(),att.end());
        // reverse(ad.begin(),ad.end());
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            r-=abs(dt[0].first-y);
            // int x1=upper_bound(ft.begin(),ft.end(),r)-ft.begin();
            // int x2=upper_bound(att.begin(),att.end(),b)-att.begin();
            
            bool flg=0;
            for(int i=1;i<n;i+=500){
                while((b>=att[i]||r>=ft[i])&&i>0){
                    i--;
                    // cout<<i<<endl;
                }
                // i--;
                cout<<i<<endl;
                if(b<att[i]){
                    cout<<b+ad[i]<<' ';
                    flg=1;
                    break;
                }
                if(r<ft[i]){
                    cout<<b+ad[i]<<' ';
                    flg=1;
                    break;
                }
                
            }
            if(!flg){
                // cout<<b+ad[n];
            }
            cout<<endl;

            // bool flg=0;
            // for(int i=0;i<n;i++){
            //     if(b<att[i]){
            //         cout<<b+ad[i];
            //         flg=1;
            //         break;
            //     }if(r<ft[i]){
            //         cout<<b+ad[i];
            //         flg=1;
            //         break;
            //     }
                
            // }
            // if(!flg){
            //     cout<<b+ad[n];
            // }
            // cout<<endl;


            // cout<<b+ad[min(x1,x2)]<<" ";
            // cout<<x1<<" "<<x2<<endl;;
        }    
        // cout<<endl;
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // freopen("test.log","w",stderr);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    
    cin>>c>>t;
    solve1();

    return 0;
}


