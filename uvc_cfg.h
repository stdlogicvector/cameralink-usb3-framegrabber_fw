#ifndef _UVC_CFG_H_
#define _UVC_CFG_H_

#define WBVAL(x) 	((x) & 0xFF),(((x) >> 8) & 0xFF)
#define DBVAL(x)	((x) & 0xFF),(((x) >> 8) & 0xFF),(((x) >> 16) & 0xFF),(((x) >> 24) & 0xFF)

#define IMG_WIDTH	1548
#define IMG_HEIGHT	1548
#define IMG_DEPTH	2

#define FRAMERATE_FULL	30
#define FRAMERATE_HALF	15

#endif /* _UVC_CFG_H_ */
