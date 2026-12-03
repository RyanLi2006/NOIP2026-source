
        for (int i = 1 ; i <= Qcnt ; i ++)
            vis [i] = 0;
        delq q;
        for (int i = 1 ; i <= n ; i ++) {
            for (auto p : f [i]) {
                q. push (p);
                debug (p. i, "insert");
                debug (q. size ());
            }
            f [i]. clear ();
            while (q. size ()) { // 没时间了
                auto p = q. top_r (); 
                if (x [i] - x [p. i] <= p. r) break ;
                q. pop (p);
                p. k += getsum (p. y, i - 1); 
                debug ("timeout", i, p. id, p. k, p. i, p. y, getsum (p. y, i - 1));
                ans [p. id] = p. k;
            }
            while (q. size () && q. top_k (). k < a [i]) { // 打不过阿
                auto p = q. top_k (); q. pop (p);
                p. k += getsum (p. y, i - 1);
                p. r -= x [i] - x [i - 1];
                p. i = i;
                p. y = i;
                p. r /= -1; // 反转剩余价值
                g [i - 1]. push_back (p); // 可以再跑一轮
                debug (i - 1);
                debug ("turn left", p. id, i, p. k, getsum (p. y, i - 1));
            }
        }
        while (q. size ()) { // 出界回不来
            auto p = q. top_k (); // 随便取
            ans [p. id] = p. k + getsum (p. y, n);
            debug ("out bound right", p. id, getsum (p. y, n));
            q. pop (p);
        }
        for (int i = n ; i >= 1 ; i --) {
            for (auto p : g [i]) {
                q. push (p);
                debug (p. i, p. id, p. r, "insert");
                debug (q. size ());
            }
            g [i]. clear ();
            while (q. size ()) {
                auto p = q. top_r (); 
                if (x [p. i] - x [i] <= -p. r) break ;
                q. pop (p);
                p. k += getsum (i + 1, p. x - 1);
                ans [p. id] = p. k;
                debug ("timeout", i, p. id, p. k, p. i, p. y, getsum (i + 1, p. x - 1));
            }
            while (q. size () && q. top_k (). k < a [i]) {
                auto p = q. top_k (); q. pop (p);
                p. k += getsum (i + 1, p. x - 1);
                p. r += x [i + 1] - x [i];
                p. r /= -1;
                p. x = i + 1;
                p. i = i;
                f [i + 1]. push_back (p);
                debug ("turn right", p. id, i, p. k, getsum (i + 1, p. x - 1)); 
            }
        }
        while (q. size ()) {
            auto p = q. top_k ();
            ans [p. id] = p. k + getsum (1, p. x - 1);
            debug ("out bound left", p. id, getsum (1, p. x - 1));
            q. pop (p);
        }