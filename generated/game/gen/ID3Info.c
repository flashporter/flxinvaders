/* flash/media/ID3Info.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef ID3Info_gcRefs[] = {
	{(uint16_t)offsetof(ID3Info, album), 0},
	{(uint16_t)offsetof(ID3Info, artist), 0},
	{(uint16_t)offsetof(ID3Info, comment), 0},
	{(uint16_t)offsetof(ID3Info, genre), 0},
	{(uint16_t)offsetof(ID3Info, songName), 0},
	{(uint16_t)offsetof(ID3Info, track), 0},
	{(uint16_t)offsetof(ID3Info, year), 0},
};
const As3Class ID3Info_class = {
	"ID3Info", NULL, (void *(*)(void))ID3Info_new,
	.gcRefs = ID3Info_gcRefs,
	.gcRefCount = 7,
	.qualified = "flash.media::ID3Info",
};

ID3Info *ID3Info_new(void)
{
	ID3Info *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ID3Info_class;
	ID3Info_fields((ID3Info *)self);
	ID3Info_ctor(self);
	return self;
}

void ID3Info_ctor(ID3Info *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ID3Info_fields(ID3Info *self)
{
}

void ID3Info_static_init(void)
{
}
