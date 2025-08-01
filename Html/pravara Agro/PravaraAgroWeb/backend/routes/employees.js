const router = require('express').Router();
const ctrl = require('../controllers/employeeController');
const auth = require('../middlewares/authMiddleware');
router.get('/', auth, ctrl.getAll);
router.post('/', auth, ctrl.create);
module.exports = router;
