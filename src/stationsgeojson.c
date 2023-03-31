#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "cJSON.h"
#include "stationsgeojson.h" 
#include "../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json" 

char* nom_station() {
    cJSON *root = cJSON_Parse("../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json");
    if (root == NULL) {
        return NULL;
    }

    cJSON *name_obj = cJSON_GetObjectItemCaseSensitive(root, "nom_station");
    if (name_obj == NULL) {
        cJSON_Delete(root);
        return NULL;
    }

    char* name = strdup(name_obj->valuestring);

    cJSON_Delete(root);

    return name;
}
 
