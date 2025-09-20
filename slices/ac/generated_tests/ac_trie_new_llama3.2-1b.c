
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include '../../../codebase/ac.h'

int main() {
    // Assuming the functions to create and manipulate the trie are defined in ac.h
    Trie *trie = trie_create("initial_pattern");
    
    const char *patterns[] = {
        "pattern1", "pattern2", "pattern3", "pattern4", "pattern5",
        "pattern6", "pattern7", "pattern8", "pattern9", "pattern10",
        "pattern11", "pattern12", "pattern13", "pattern14", "pattern15",
        "pattern16", "pattern17", "pattern18", "pattern19", "pattern20",
        "pattern21", "pattern22", "pattern23", "pattern24", "pattern25",
        "pattern26", "pattern27", "pattern28", "pattern29", "pattern30",
        "pattern31", "pattern32", "pattern33", "pattern34", "pattern35",
        "pattern36", "pattern37", "pattern38", "pattern39", "pattern40",
        "pattern41", "pattern42", "pattern43", "pattern44", "pattern45",
        "pattern46", "pattern47", "pattern48", "pattern49", "pattern50",
        "pattern51", "pattern52", "pattern53", "pattern54", "pattern55",
        "pattern56", "pattern57", "pattern58", "pattern59", "pattern60",
        "pattern61", "pattern62", "pattern63", "pattern64", "pattern65",
        "pattern66", "pattern67", "pattern68", "pattern69", "pattern70",
        "pattern71", "pattern72", "pattern73", "pattern74", "pattern75",
        "pattern76", "pattern77", "pattern78", "pattern79", "pattern80",
        "pattern81", "pattern82", "pattern83", "pattern84", "pattern85",
        "pattern86", "pattern87", "pattern88", "pattern89", "pattern90",
        "pattern91", "pattern92", "pattern93", "pattern94", "pattern95",
        "pattern96", "pattern97", "pattern98", "pattern99", "pattern100",
        "pattern101", "pattern102", "pattern103", "pattern104", "pattern105",
        "pattern106", "pattern107", "pattern108", "pattern109", "pattern110",
        "pattern111", "pattern112", "pattern113", "pattern114", "pattern115",
        "pattern116", "pattern117", "pattern118", "pattern119", "pattern120",
        "pattern121", "pattern122", "pattern123", "pattern124", "pattern125",
        "pattern126", "pattern127", "pattern128", "pattern129", "pattern130",
        "pattern131", "pattern132", "pattern133", "pattern134", "pattern135",
        "pattern136", "pattern137", "pattern138", "pattern139", "pattern140",
        "pattern141", "pattern142", "pattern143", "pattern144", "pattern145",
        "pattern146", "pattern147", "pattern148", "pattern149", "pattern150",
        "pattern151", "pattern152", "pattern153", "pattern154", "pattern155",
        "pattern156", "pattern157", "pattern158", "pattern159", "pattern160",
        "pattern161", "pattern162", "pattern163", "pattern164", "pattern165",
        "pattern166", "pattern167", "pattern168", "pattern169", "pattern170",
        "pattern171", "pattern172", "pattern173", "pattern174", "pattern175",
        "pattern176", "pattern177", "pattern178", "pattern179", "pattern180",
        "pattern181", "pattern182", "pattern183", "pattern184", "pattern185",
        "pattern186", "pattern187", "pattern188", "pattern189", "pattern190",
        "pattern191", "pattern192", "pattern193", "pattern194", "pattern195",
        "pattern196", "pattern197", "pattern198", "pattern199", "pattern200",
        "pattern201", "pattern202", "pattern203", "pattern204", "pattern205",
        "pattern206", "pattern207", "pattern208", "pattern209", "pattern210",
        "pattern211", "pattern212", "pattern213", "pattern214", "pattern215",
        "pattern216", "pattern217", "pattern218", "pattern219", "pattern220",
        "pattern221", "pattern222", "pattern223", "pattern224", "pattern225",
        "pattern226", "pattern227", "pattern228", "pattern229", "pattern230",
        "pattern231", "pattern232", "pattern233", "pattern234", "pattern235",
        "pattern236", "pattern237", "pattern238", "pattern239", "pattern240",
        "pattern241", "pattern242", "pattern243", "pattern244", "pattern245",
        "pattern246", "pattern247", "pattern248", "pattern249", "pattern250",
        "pattern251", "pattern252", "pattern253", "pattern254", "pattern255",
        "pattern256", "pattern257", "pattern258", "pattern259", "pattern260",
        "pattern261", "pattern262", "pattern263", "pattern264", "pattern265",
        "pattern266", "pattern267", "pattern268", "pattern269", "pattern270",
        "pattern271", "pattern272", "pattern273", "pattern274", "pattern275",
        "pattern276", "pattern277", "pattern278", "pattern279", "pattern280",
        "pattern281", "pattern282", "pattern283", "pattern284", "pattern285",
        "pattern286", "pattern287", "pattern288", "pattern289", "pattern290",
        "pattern291", "pattern292", "pattern293", "pattern294", "pattern295",
        "pattern296", "pattern297", "pattern298", "pattern299", "pattern300",
        "pattern301", "pattern302", "pattern303", "pattern304", "pattern305",
        "pattern306", "pattern307", "pattern308", "pattern309", "pattern310",
        "pattern311", "pattern312", "pattern313", "pattern314", "pattern315",
        "pattern316", "pattern317", "pattern318", "pattern319", "pattern320",
        "pattern321", "pattern322", "pattern323", "pattern324", "pattern325",
        "pattern326", "pattern327", "pattern328", "pattern329", "pattern330",
        "pattern331", "pattern332", "pattern333", "pattern334", "pattern335",
        "pattern336", "pattern337", "pattern338", "pattern339", "pattern340",
        "pattern341", "pattern342", "pattern343", "pattern344", "pattern345",
        "pattern346", "pattern347", "pattern348", "pattern349", "pattern350",
        "pattern351", "pattern352", "pattern353", "pattern354", "pattern355"
    };

    for (size_t i = 0; i < sizeof(patterns) / sizeof(patterns[0]); i++) {
        trie_add(trie, patterns[i]);
        if (!trie_is_valid(trie)) {
            printf("Trie is invalid after adding pattern: %s\n", patterns[i]);
            break;
        }
    }

    trie_destroy(trie);
    return 0;
}
