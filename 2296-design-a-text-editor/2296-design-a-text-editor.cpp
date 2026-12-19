class TextEditor {
    stack<char> l, r;

public:
    TextEditor() {}

    void addText(string text) {
        for (auto& c : text) {
            l.push(c);
        }
    }

    int deleteText(int k) {
        int count = 0;
        while (!l.empty() && k > 0) {
            l.pop();
            count++;
            k--;
        }
        return count;
    }

    string cursorLeft(int k) {
        while (!l.empty() && k > 0) {
            char c = l.top();
            l.pop();
            r.push(c);
            k--;
        }
        return shift_string();
    }

    string cursorRight(int k) {
        while (!r.empty() && k > 0) {
            char c = r.top();
            r.pop();
            l.push(c);
            k--;
        }
        return shift_string();
    }

    string shift_string() {
        string rtn = "";
        int cnt = 10;
        while (!l.empty() and cnt > 0) {
            char c = l.top();
            l.pop();
            rtn += c;
            cnt--;
        }
        reverse(rtn.begin(), rtn.end());
        for (int i = 0; i < rtn.size(); i++) {
            l.push(rtn[i]);
        }
        return rtn;
    }
};

/**
 * Your TextEditor object will be instantiated and called as such:
 * TextEditor* obj = new TextEditor();
 * obj->addText(text);
 * int param_2 = obj->deleteText(k);
 * string param_3 = obj->cursorLeft(k);
 * string param_4 = obj->cursorRight(k);
 */