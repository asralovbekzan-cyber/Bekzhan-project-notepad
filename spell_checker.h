#ifndef SPELL_CHECKER_H
#define SPELL_CHECKER_H

#include <set>
#include <string>
#include <algorithm>

class spell_checker {
public:
    spell_checker() {
        dictionary = {
            "a","about","above","after","again","all","also","am","an","and","any","are",
            "as","at","be","because","been","before","being","below","between","both",
            "but","by","can","could","did","do","does","doing","down","during","each",
            "few","for","from","further","get","got","had","has","have","having","he",
            "her","here","him","his","how","i","if","in","into","is","it","its","just",
            "me","more","most","my","no","nor","not","now","of","off","on","once","only",
            "or","other","our","out","over","own","same","she","should","so","some",
            "such","than","that","the","their","them","then","there","these","they",
            "this","those","through","to","too","under","until","up","us","very","was",
            "we","were","what","when","where","which","while","who","why","will","with",
            "would","you","your","hello","world","note","file","open","save","text",
            "word","words","line","lines","new","old","find","replace","format","bold",
            "italic","edit","search","tools","help","window","dialog","button","menu",
            "status","cursor","select","copy","paste","cut","undo","redo","close","exit",
            "error","ok","yes","true","false","one","two","three","four","five","six",
            "seven","eight","nine","ten","first","last","next","back","go","run","stop",
            "start","end","begin","read","write","print","show","hide","add","remove",
            "delete","insert","update","set","use","make","take","give","know","think",
            "see","look","come","want","need","keep","let","feel","try","call","work",
            "move","live","turn","put","mean","good","long","great","little","right",
            "big","high","small","large","early","young","important","public","private",
            "real","best","free","able","main","different","change","point","number",
            "always","spell","check","checker","spelling","dictionary","language","been",
            "may","might","must","shall","upon","yet","already","often","never","ever",
            "well","still","even","back","way","day","time","man","men","woman","women",
            "place","part","case","week","company","system","program","hand","play","put",
            "take","seem","tell","ask","try","call","keep","hold","turn","move","live",
            "believe","hold","bring","happen","write","provide","sit","stand","lose",
            "pay","meet","include","continue","set","learn","change","lead","understand",
            "watch","follow","stop","create","speak","read","spend","grow","open","walk",
            "win","offer","remember","love","consider","appear","buy","wait","serve",
            "die","send","expect","build","stay","fall","cut","reach","kill","remain",
            "suggest","raise","pass","sell","require","report","decide","pull","break"
        };
    }

    bool is_correct(const std::string& word) const {
        std::string lower;
        lower.reserve(word.size());
        for (char c : word)
            lower += static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
        return dictionary.count(lower) > 0;
    }

private:
    std::set<std::string> dictionary;
};

#endif // SPELL_CHECKER_H
