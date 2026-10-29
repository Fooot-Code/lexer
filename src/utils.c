#include <sys/stat.h>

long long getFileSize(const char *filename) {
    struct stat st;
    
    // stat returns 0 on success
    if (stat(filename, &st) == 0) {
        return (long long)st.st_size; // Returns size in bytes
    }
    
    return -1; 
}